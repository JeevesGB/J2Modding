// _CreateFrameInfo at 00b34edc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    struct FrameInfo * __cdecl _CreateFrameInfo(struct FrameInfo *,void *)
   
   Library: Visual Studio 2003 Release */

FrameInfo * __cdecl _CreateFrameInfo(FrameInfo *param_1,void *param_2)

{
  *(void **)param_1 = param_2;
  *(FrameInfo **)(param_1 + 4) = _DAT_10014944;
  _DAT_10014944 = param_1;
  return param_1;
}

