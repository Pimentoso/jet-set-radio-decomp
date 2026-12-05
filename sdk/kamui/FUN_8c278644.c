/* manual: draws mesh n of the model: the jump table at 8C2AF1E0 picks the drawing routine by bit 30 of the mesh's flags
   (record n of 12 bytes at *o, flags at +4) */
int tex_load_entry(int *o, int n)
{
    int k;

    k = 0;
    if (*(int *)(*o + n * 12 + 4) & 0x40000000) {
        k = 1;
    }
    return ((int (**)(int *, int))0x8C2AF1E0)[k](o, n);
}
