// FUN_0093889f at 0093889f

int FUN_0093889f(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_00937f8a(param_1,DAT_00ab6134);
  iVar3 = 0;
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 0x14);
    if (*piVar1 == 0) {
      FUN_0091c00e(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0xc),
                   *(undefined4 *)(iVar2 + 0x18),0,piVar1);
    }
    iVar3 = *piVar1;
  }
  return iVar3;
}

