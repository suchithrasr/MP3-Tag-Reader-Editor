#ifndef VIEW_H
#define VIEW_H

/*--------------------------------------------------------------------
 * Header File : view.h
 * Description : Contains function prototype used for
 *               viewing MP3 tag information.
 *------------------------------------------------------------------*/

/*--------------------------------------------------------------------
 * Function : view_mp3
 * Description : Reads and displays MP3 tag details
 *               from an ID3v2.3 MP3 file.
 *
 * Parameters :
 *      filename -> Name of MP3 file
 *
 * Supported Tags :
 *      TIT2 -> Title
 *      TPE1 -> Artist
 *      TALB -> Album
 *      TYER -> Year
 *      TCON -> Genre
 *      TCOM / COMM -> Composer / Comment
 *------------------------------------------------------------------*/
void view_mp3(const char *filename);

#endif