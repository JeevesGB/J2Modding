// FUN_008f2d58 at 008f2d58

undefined4 FUN_008f2d58(int param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      puVar3 = (undefined4 *)FUN_008f0d34(*(undefined4 *)(param_1 + 8),0x1c,0x6354454e);
      if (puVar3 == (undefined4 *)0x0) {
        uVar2 = 0x80072747;
      }
      else {
        puVar5 = puVar3;
        for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = *param_2;
          param_2 = param_2 + 1;
          puVar5 = puVar5 + 1;
        }
        if (param_3 != (int *)0x0) {
          puVar5 = *(undefined4 **)(param_1 + 0x30);
          *param_3 = param_1 + 0x2c;
          param_3[1] = (int)puVar5;
          *puVar5 = param_3;
          *(int **)(param_1 + 0x30) = param_3;
        }
        *(undefined4 **)(param_1 + 0x34) = puVar3;
        piVar1 = puVar3 + 1;
        *(undefined4 *)(*piVar1 + 4) = 0;
        *(undefined4 *)(*piVar1 + 8) = 0;
        *(undefined4 **)(*piVar1 + 0xc) = puVar3;
        uVar2 = 0x103;
        *(undefined4 *)*piVar1 = 0x103;
      }
    }
    else {
      uVar2 = 0x80072733;
    }
  }
  else {
    uVar2 = 0x80072777;
  }
  return uVar2;
}

