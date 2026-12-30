// FUN_00876033 at 00876033

uint __fastcall FUN_00876033(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar1 = (int *)(param_1 + 0x90);
  if (*piVar1 != 0) {
    FUN_005430c2(*piVar1);
    *piVar1 = 0;
  }
  uVar2 = FUN_00543057(0x20000000,0xac,piVar1);
  if (-1 < (int)uVar2) {
    puVar4 = (undefined4 *)(param_1 + 0x94);
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    uVar2 = FUN_0097a48e(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),0xac,*piVar1
                         ,(undefined4 *)(param_1 + 0x94));
    if (uVar2 == 0x3e5) {
      uVar2 = 0x8000000a;
      *(undefined4 *)(param_1 + 0x88) = 1;
    }
    else if (uVar2 == 0) {
      *(undefined4 *)(param_1 + 0x88) = 2;
    }
    else if (0 < (int)uVar2) {
      uVar2 = uVar2 & 0xffff | 0x80070000;
    }
  }
  return uVar2;
}

