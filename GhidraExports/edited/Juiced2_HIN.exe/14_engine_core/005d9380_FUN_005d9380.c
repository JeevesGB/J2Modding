// FUN_005d9380 at 005d9380

undefined4 FUN_005d9380(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  if (DAT_007a0be0 == 0) {
    FUN_005737c0();
  }
  puVar2 = FUN_00573720();
  iVar3 = FUN_0056e300(0x38,0x10,0,0,(undefined4 *)(puVar2 + 8));
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_005d8e20(param_1);
  }
  *param_2 = piVar4;
  piVar1 = (int *)(*(int *)(*piVar4 + 4) + (int)piVar4);
  if ((*(uint *)(*(int *)(*piVar4 + 4) + 4 + (int)piVar4) & 0x40000000) != 0) {
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    return 0;
  }
  return 1;
}

