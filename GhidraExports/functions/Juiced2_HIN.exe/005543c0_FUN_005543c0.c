// FUN_005543c0 at 005543c0

undefined4 FUN_005543c0(int param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  piVar1 = (int *)(param_1 + 0x160);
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
  iVar4 = FUN_005f3a20(*(int *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xcc) + 0x108),param_2,piVar1,
                       '\x01');
  if (iVar4 == 0) {
    FUN_004320d2();
    *piVar1 = 0;
    return 0;
  }
  FUN_0040cb25(param_2);
  return 1;
}

