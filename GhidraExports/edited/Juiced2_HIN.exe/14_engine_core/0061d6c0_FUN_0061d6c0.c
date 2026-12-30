// FUN_0061d6c0 at 0061d6c0

int __fastcall FUN_0061d6c0(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int unaff_ESI;
  
  uVar1 = *(uint *)(unaff_ESI + 0x1a0);
  uVar2 = 0;
  if (uVar1 != 0) {
    piVar3 = (int *)(unaff_ESI + 0x14);
    do {
      if (((piVar3[-3] == param_3) && (*piVar3 != 0)) && (piVar3[-1] == param_2)) {
        return uVar2 * 0x34 + unaff_ESI;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 0xd;
    } while (uVar2 < uVar1);
  }
  if (uVar1 < 8) {
    FUN_0061d490((int *)(unaff_ESI + 0x1a8),param_3,param_4,param_2);
    *(int *)(unaff_ESI + 0x1a0) = *(int *)(unaff_ESI + 0x1a0) + 1;
    return *(int *)(unaff_ESI + 0x1a0) * 0x34 + -0x34 + unaff_ESI;
  }
  return 0;
}

