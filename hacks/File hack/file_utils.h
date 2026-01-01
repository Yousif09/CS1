/**
 *
 * Yousif Alboufradi, Mason Melcher
 * 2025-11-06
 *
 * Header file for operations on files
 *
 */



/**
 * given a file path/name as a string opens the file and returns its
 * entire contents as a single string
 */
char *getFileContents(const char *filePath);

/**
 * returning an array of strings and each element should correspond to a
 * line in the file. End line characters will be chomped out. The size of
 * the resulting array of strings needs to be communicated to the calling function.
 */
char **getFileLines(const char *filePath, int *numLines);



