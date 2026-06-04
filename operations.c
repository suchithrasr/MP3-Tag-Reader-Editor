#include <stdio.h>
#include <string.h>

#include "operations.h"

/*--------------------------------------------------------------------
 * Function : print_help
 * Description : Displays all valid commands and options
 *               supported by MP3 Tag Reader & Editor project.
 *
 * Supported Operations :
 *      -v  -> View MP3 details
 *      -e  -> Edit MP3 details
 *
 * Edit Flags :
 *      -t -> Title
 *      -a -> Artist
 *      -A -> Album
 *      -y -> Year
 *      -g -> Genre
 *      -c -> Composer / Comment
 *------------------------------------------------------------------*/
void print_help()
{
    printf("\n-------------HELP MENU-----------------\n");
    printf("1. -v -to view mp3 file contents\n");
    printf("2. -e -to edit mp3 file contents\n");
    printf("Flags:\n");
    printf("2.1  -t  Title (TIT2)\n");
    printf("2.2  -a  Artist (TPE1)\n");
    printf("2.3  -A  Album (TALB)\n");
    printf("2.4  -y  Year (TYER)\n");
    printf("2.5  -g  Genre/Content (TCON)\n");
    printf("2.6  -c  Composer (TCOM/COMM)\n");
    printf("------------------------------------------\n");
}

/*--------------------------------------------------------------------
 * Function : print_error
 * Description : Displays error message when invalid
 *               command line arguments are passed.
 *
 * Also displays proper usage syntax.
 *------------------------------------------------------------------*/
void print_error()
{
    printf("\n-----------------ERROR MESSAGE-------------\n");
    printf("ERROR : ./a.out : Invalid Arguments\n");
    printf("USAGE:\n");
    printf("To view please pass like : "
           "./a.out -v mp3 filename\n");
    printf("To edit please pass like : "
           "./a.out -e -t|-a|-A|-m|-y|-c "
           "changing -text mp3 filename\n");
    printf("To get help pass like : "
           "./a.out --help\n");
    printf("-----------------------------------------------\n");
}

/*--------------------------------------------------------------------
 * Function : read_and_validate_args
 * Description : Validates command line arguments
 *               and identifies operation type.
 *
 * Parameters :
 *      argc -> Argument count
 *      argv -> Argument vector
 *
 * Return :
 *      e_help    -> Help operation
 *      e_view    -> View operation
 *      e_edit    -> Edit operation
 *      e_failure -> Invalid arguments
 *
 * Supported Syntax :
 *      ./a.out --help
 *      ./a.out -v file.mp3
 *      ./a.out -e -t "Title" file.mp3
 *------------------------------------------------------------------*/
OperationType read_and_validate_args(int argc,
                                     char *argv[])
{
    /*--------------------------------------------------------------
     * Case 1 :
     * No command line arguments
     * Example :
     *      ./a.out
     *-------------------------------------------------------------*/
    if (argc == 1)
    {
        return e_failure;
    }

    /*--------------------------------------------------------------
     * Case 2 :
     * Help option
     * Example :
     *      ./a.out --help
     *-------------------------------------------------------------*/
    if (strcmp(argv[1], "--help") == 0)
    {
        return e_help;
    }

    /*--------------------------------------------------------------
     * Case 3 :
     * View operation
     * Example :
     *      ./a.out -v file.mp3
     *-------------------------------------------------------------*/
    if (strcmp(argv[1], "-v") == 0)
    {
        /* Check file argument */
        if (argc < 3)
        {
            printf("Error: No mp3 file "
                   "provided for viewing\n");

            return e_failure;
        }

        return e_view;
    }

    /*--------------------------------------------------------------
     * Case 4 :
     * Edit operation
     * Example :
     *      ./a.out -e -t "New Title" file.mp3
     *-------------------------------------------------------------*/
    if (strcmp(argv[1], "-e") == 0)
    {
        /* Minimum required arguments check */
        if (argc < 5)
        {
            printf("Error: Not enough argument "
                   "for edit operation\n");

            return e_failure;
        }

        /*----------------------------------------------------------
         * Validate edit flags
         *---------------------------------------------------------*/
        if (
            strcmp(argv[2], "-t") == 0 ||
            strcmp(argv[2], "-a") == 0 ||
            strcmp(argv[2], "-A") == 0 ||
            strcmp(argv[2], "-m") == 0 ||
            strcmp(argv[2], "-y") == 0 ||
            strcmp(argv[2], "-c") == 0
           )
        {
            return e_edit;
        }

        /* Invalid edit option */
        printf("Error: Invalid edit option %s\n",
               argv[2]);

        return e_failure;
    }

    /*--------------------------------------------------------------
     * Invalid command
     *-------------------------------------------------------------*/
    return e_failure;
}