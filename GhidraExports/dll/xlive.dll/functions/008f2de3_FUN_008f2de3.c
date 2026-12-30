// FUN_008f2de3 at 008f2de3

undefined4 __thiscall FUN_008f2de3(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  FUN_008f0cd4(param_1);
  uVar4 = 0;
  if (*(int *)(param_2 + 0x44) == 0) {
    if (*(uint *)(param_2 + 0x78) <= *(uint *)(param_2 + 0x50)) {
      puVar2 = (undefined4 *)
               FUN_008f0d34(*(undefined4 *)(param_2 + 8),
                            (-(uint)(param_3[5] != 0) & 0x10) + 0x18 + param_3[3] * 8,0x6454454e);
      if (puVar2 == (undefined4 *)0x0) {
        uVar4 = 0x80072747;
      }
      else {
        *(undefined4 **)(param_2 + 0x44) = puVar2;
        puVar6 = param_3;
        puVar5 = puVar2;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar5 = puVar5 + 1;
        }
        puVar6 = puVar2 + 6;
        if (param_3[5] != 0) {
          puVar2[5] = puVar6;
          puVar5 = (undefined4 *)param_3[5];
          *puVar6 = *puVar5;
          puVar2[7] = puVar5[1];
          puVar2[8] = puVar5[2];
          puVar2[9] = puVar5[3];
          puVar6 = (undefined4 *)(puVar2[5] + 0x10);
        }
        puVar2[2] = puVar6;
        memcpy(puVar6,(void *)param_3[2],param_3[3] << 3);
        piVar1 = puVar2 + 1;
        *(undefined4 *)(*piVar1 + 4) = 0;
        *(undefined4 *)(*piVar1 + 8) = 0;
        *(undefined4 **)(*piVar1 + 0xc) = puVar2;
        uVar4 = 0x103;
        *(undefined4 *)*piVar1 = 0x103;
      }
    }
  }
  else {
    uVar4 = 0x80072733;
  }
  FUN_008f15a5();
  return uVar4;
}

