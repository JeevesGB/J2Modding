// FUN_008b0730 at 008b0730

int __thiscall FUN_008b0730(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  puVar1 = (undefined4 *)*param_2;
  iVar4 = FUN_008b000f();
  if (((-1 < iVar4) &&
      (iVar4 = FUN_009c523f(*(undefined4 *)(param_1 + 4),param_1 + 0x30), -1 < iVar4)) &&
     (iVar4 = FUN_009c9f3f(*(undefined4 *)(param_1 + 4),param_1 + 0x3c), iVar5 = DAT_00a7b31c,
     -1 < iVar4)) {
    *(int *)(param_1 + 8) = DAT_00a7b31c;
    if (((iVar5 != 0) &&
        (iVar2 = *(int *)(iVar5 + 0x808), *(int *)(param_1 + 0xc) = iVar2, iVar2 != 0)) &&
       (iVar2 = *(int *)(iVar5 + 0x804), *(int *)(param_1 + 0x10) = iVar2, iVar2 != 0)) {
      piVar3 = *(int **)(iVar5 + 0x7f8);
      *(int **)(param_1 + 0x14) = piVar3;
      if (piVar3 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar3 + 0x14))();
        if (iVar5 != 0) {
          (**(code **)(**(int **)(param_1 + 0x14) + 0xc))();
          (**(code **)(**(int **)(param_1 + 0x14) + 4))();
        }
        (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))(0,1);
        if (puVar1 != (undefined4 *)0x0) {
          *(undefined4 *)(param_1 + 0x20) = *puVar1;
          *(undefined4 *)(param_1 + 0x24) = puVar1[1];
          FUN_00883e75(*(undefined4 *)(param_1 + 0x54),puVar1[2]);
          if (puVar1[4] == 0) {
            uVar6 = puVar1[3];
          }
          else {
            FUN_0087cfb6();
            uVar6 = FUN_008a4597(puVar1[5]);
            FUN_0087dcf1((undefined4 *)(param_1 + 0x40),L"%s %s",puVar1[3],uVar6);
            uVar6 = *(undefined4 *)(param_1 + 0x40);
          }
          iVar4 = FUN_00883e75(*(undefined4 *)(param_1 + 0x60),uVar6);
          *(undefined4 *)(param_1 + 0x28) = puVar1[4];
          *(undefined4 *)(param_1 + 0x2c) = puVar1[6];
        }
        FUN_008b0423();
        if (iVar4 < 0) {
          return iVar4;
        }
        if (puVar1 == (undefined4 *)0x0) {
          return iVar4;
        }
        FUN_005431b5(puVar1);
        return iVar4;
      }
    }
    iVar4 = -0x7fffbffb;
  }
  return iVar4;
}

