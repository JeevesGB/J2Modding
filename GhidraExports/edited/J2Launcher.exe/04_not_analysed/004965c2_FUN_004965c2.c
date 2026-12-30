// FUN_004965c2 at 004965c2

undefined4 FUN_004965c2(int param_1)

{
  short *psVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint *unaff_EDI;
  undefined4 uStack_8;
  
  psVar1 = (short *)thunk_FUN_004e323f(0);
  if (*psVar1 != 0x5a4d) {
    FUN_004e1a9a(s_70010EDD8AA74267F80C1CF99EF48E87_00c62f48);
    return 0;
  }
  piVar4 = (int *)(*(int *)(psVar1 + 0x1e) + (int)psVar1);
  if (*piVar4 == 0x4550) {
    uVar2 = thunk_FUN_004e323f(0,piVar4[0x15],4,&uStack_8);
    iVar3 = thunk_FUN_004e317b(uVar2);
    if (iVar3 != 0) {
      if (unaff_EDI != (uint *)0x0) {
        *unaff_EDI = (uint)((*(ushort *)((int)piVar4 + 0x5e) & 0x400) == 0x400);
      }
      if (param_1 == 0) {
        *(byte *)((int)piVar4 + 0x5f) = *(byte *)((int)piVar4 + 0x5f) & 0xfb;
      }
      else {
        *(ushort *)((int)piVar4 + 0x5e) = *(ushort *)((int)piVar4 + 0x5e) | 0x400;
      }
      uVar2 = thunk_FUN_004e323f(0,piVar4[0x15],uStack_8,&uStack_8);
      iVar3 = thunk_FUN_004e317b(uVar2);
      if (iVar3 != 0) {
        return 1;
      }
    }
  }
  FUN_004e1a9a();
  return 0;
}

