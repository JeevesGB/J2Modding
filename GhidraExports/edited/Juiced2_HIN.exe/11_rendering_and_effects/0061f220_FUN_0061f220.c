// FUN_0061f220 at 0061f220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0061f220(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  _DAT_007a0e90 = _DAT_007a0e90 + -1;
  *(undefined ***)(param_1 + -0x2c) = jet::internal::CTexture_Standard::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) =
       jet::internal::CTexture_Standard::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x24) + 4);
  piVar1 = (int *)(param_1 + -8);
  *(int *)(iVar2 + -0x28 + param_1) = iVar2 + -0x24;
  piVar3 = (int *)*piVar1;
  if (piVar3 != (int *)0x0) {
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    *piVar1 = 0;
  }
  if (*(int *)(param_1 + -0xc) != 0) {
    InterlockedDecrement((LONG *)(*(int *)(param_1 + -0xc) + 4));
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  FUN_0061f630((int)piVar1);
  return;
}

