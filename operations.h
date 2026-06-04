#ifndef OPERATIONS_H
#define OPERATIONS_H

/*--------------------------------------------------------------------
 * Header File : operations.h
 * Description : Contains operation types and function prototypes
 *               used in MP3 Tag Reader & Editor project.
 *------------------------------------------------------------------*/

/*--------------------------------------------------------------------
 * Enum : OperationType
 * Description : Represents different operations supported
 *               by the project.
 *
 * Members :
 *      e_failure -> Invalid operation / failure case
 *      e_success -> Successful operation
 *      e_view    -> View MP3 tags
 *      e_edit    -> Edit MP3 tags
 *      e_help    -> Display help menu
 *------------------------------------------------------------------*/
typedef enum
{
    e_failure,
    e_success,
    e_view,
    e_edit,
    e_help

} OperationType;

/*--------------------------------------------------------------------
 * Function : read_and_validate_args
 * Description : Validates command line arguments
 *               and identifies requested operation.
 *
 * Parameters :
 *      argc -> Argument count
 *      argv -> Argument vector
 *
 * Return :
 *      OperationType value
 *------------------------------------------------------------------*/
OperationType read_and_validate_args(int argc,
                                     char *argv[]);

/*--------------------------------------------------------------------
 * Function : print_help
 * Description : Displays help menu with valid commands
 *               and supported options.
 *------------------------------------------------------------------*/
void print_help();

/*--------------------------------------------------------------------
 * Function : print_error
 * Description : Displays error message and proper usage
 *               when invalid arguments are passed.
 *------------------------------------------------------------------*/
void print_error();

#endif