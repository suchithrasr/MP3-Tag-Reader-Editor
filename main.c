#include <stdio.h>
#include <string.h>

#include "operations.h"
#include "view.h"
#include "edit.h"

/*--------------------------------------------------------------------
 * Function : main
 * Description : Driver function for MP3 Tag Reader & Editor project.
 *
 * Supported Operations :
 *      -h                     -> Help menu
 *      -v <file.mp3>          -> View MP3 tag details
 *      -e <flag> <value> file -> Edit MP3 tag
 *
 * Example :
 *      ./a.out -v sample.mp3
 *      ./a.out -e -t "Song" sample.mp3
 *------------------------------------------------------------------*/
int main(int argc, char *argv[])
{
    /*--------------------------------------------------------------
     * Validate command line arguments
     *-------------------------------------------------------------*/
    OperationType res =
        read_and_validate_args(argc, argv);

    /*--------------------------------------------------------------
     * Perform operation based on user input
     *-------------------------------------------------------------*/
    switch (res)
    {
        /*==========================================================
         * HELP OPERATION
         *=========================================================*/
        case e_help:
            /* Display help menu */
            print_help();
            break;

        /*==========================================================
         * VIEW MP3 DETAILS
         *=========================================================*/
        case e_view:
            printf("-----SELECTED VIEW DETAILS-------\n");
            /* Display MP3 tag details */
            view_mp3(argv[2]);
            break;

        /*==========================================================
         * EDIT MP3 TAG
         *=========================================================*/
        case e_edit:
            printf("-----SELECTED EDIT OPERATION-----\n");
            /*------------------------------------------------------
             * Edit MP3 tag
             *
             * argv[2] -> Tag flag
             * argv[3] -> New tag value
             * argv[4] -> MP3 file
             *-----------------------------------------------------*/
            edit_tag(argv[4],
                     argv[2],
                     argv[3]);

            /*------------------------------------------------------
             * Display updated MP3 details
             *-----------------------------------------------------*/
            printf("\n--------UPDATED MP3 DETAILS--------\n");
            view_mp3(argv[4]);
            break;

        /*==========================================================
         * INVALID / FAILURE CASE
         *=========================================================*/
        case e_failure:

        default:
            /* Display error message */
            print_error();
            break;
    }

    return 0;
}