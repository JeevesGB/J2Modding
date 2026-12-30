// _CreateFrameInfo at 005d7f3d

/* Library Function - Single Match
    struct FrameInfo * __cdecl _CreateFrameInfo(struct FrameInfo *,void *)
   
   Library: Visual Studio 2003 Release */

FrameInfo * __cdecl _CreateFrameInfo(FrameInfo *param_1,void *param_2)

{
  int iVar1;
  
  *(void **)param_1 = param_2;
  iVar1 = FUN_005db121();
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x88);
  iVar1 = FUN_005db121();
  *(FrameInfo **)(iVar1 + 0x88) = param_1;
  return param_1;
}

