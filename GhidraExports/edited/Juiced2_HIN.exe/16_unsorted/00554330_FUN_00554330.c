// FUN_00554330 at 00554330

undefined4 FUN_00554330(int param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  piVar1 = (int *)(param_1 + 0x15c);
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *piVar1 = 0;
  }
  FUN_0040cb25(param_2);
  iVar4 = FUN_005f3a20(*(int *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xcc) + 0x108),param_2,piVar1,
                       '\x01');
  if (iVar4 == 0) {
    *piVar1 = 0;
    return 0;
  }
  return 1;
}

