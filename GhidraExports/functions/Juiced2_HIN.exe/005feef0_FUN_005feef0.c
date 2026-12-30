// FUN_005feef0 at 005feef0

void __fastcall FUN_005feef0(undefined4 *param_1)

{
  uint *Addend;
  uint uVar1;
  code *pcVar2;
  LONG LVar3;
  int *piVar4;
  int iVar5;
  
  *param_1 = jet::public_interface::IWorldViewRenderer::vftable;
  piVar4 = param_1 + 0xd325;
  iVar5 = 0x1ff;
  do {
    piVar4 = piVar4 + -0x69;
    FUN_005fee50(piVar4);
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  piVar4 = (int *)param_1[0x11a];
  if (piVar4 != (int *)0x0) {
    Addend = (uint *)(piVar4 + 1);
    LVar3 = InterlockedExchangeAdd((LONG *)Addend,-0x4000);
    if ((LVar3 - 0x4000U & 0x7ffffff) == 0) {
      uVar1 = *Addend;
      pcVar2 = *(code **)(*piVar4 + 8);
      *Addend = 0xd0d0d0d0;
      (*pcVar2)(~(uVar1 >> 0x1f) & 1);
    }
    param_1[0x11a] = 0;
  }
  FUN_00401333(0x440,1,FUN_005fe920);
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

