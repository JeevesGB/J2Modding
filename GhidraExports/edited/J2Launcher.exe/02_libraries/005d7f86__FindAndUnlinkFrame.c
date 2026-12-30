// _FindAndUnlinkFrame at 005d7f86

/* Library Function - Single Match
    void __cdecl _FindAndUnlinkFrame(struct FrameInfo *)
   
   Library: Visual Studio 2003 Release */

void __cdecl _FindAndUnlinkFrame(FrameInfo *param_1)

{
  FrameInfo *pFVar1;
  int iVar2;
  FrameInfo *pFVar3;
  
  iVar2 = FUN_005db121();
  if (param_1 == *(FrameInfo **)(iVar2 + 0x88)) {
    iVar2 = FUN_005db121();
    *(undefined4 *)(iVar2 + 0x88) = *(undefined4 *)(param_1 + 4);
    return;
  }
  iVar2 = FUN_005db121();
  pFVar1 = *(FrameInfo **)(iVar2 + 0x88);
  do {
    pFVar3 = pFVar1;
    if (*(int *)(pFVar3 + 4) == 0) {
      _inconsistency();
      return;
    }
    pFVar1 = *(FrameInfo **)(pFVar3 + 4);
  } while (param_1 != *(FrameInfo **)(pFVar3 + 4));
  *(undefined4 *)(pFVar3 + 4) = *(undefined4 *)(param_1 + 4);
  return;
}

