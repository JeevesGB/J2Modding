// FUN_004dc10c at 004dc10c

int __thiscall FUN_004dc10c(int param_1,int param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  iVar4 = 0;
  if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0x18) == 0)) {
    iVar4 = -0x7fff0001;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x30);
    if (uVar1 == 0) {
      iVar4 = -0x7ffffff6;
    }
    else {
      local_14 = *param_3 / 0x2a;
      if (uVar1 <= *param_3 / 0x2a) {
        local_14 = uVar1;
      }
      iVar5 = 0;
      local_8 = param_2;
      local_c = 0;
      local_10 = 0;
      if (local_14 != 0) {
        do {
          param_2 = 0;
          iVar4 = FUN_004db4c1(&param_2);
          iVar2 = param_2;
          if (iVar4 == 0) {
            bVar3 = *(byte *)(param_2 + 0x1c) & 0xf;
            if (*(int *)(param_1 + 0x20) == 1) {
              param_2 = CONCAT22(param_2._2_2_,(ushort)bVar3 | *(short *)(param_2 + 0x20) << 4);
              FUN_004db367(&param_2,local_8);
            }
            else {
              param_2 = CONCAT22(param_2._2_2_,
                                 ((ushort)(*(int *)(param_1 + 0x70) == 1) << 0xb |
                                 *(ushort *)(param_2 + 0x20) & 0x7ff) << 4 | (ushort)bVar3);
              FUN_004db326(&param_2,local_8);
            }
            puVar7 = (undefined4 *)(local_8 + 2);
            local_8 = local_8 + 0x2a;
            iVar5 = local_c + 1;
            puVar6 = *(undefined4 **)(iVar2 + 4);
            for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            iVar4 = FUN_004df37a(iVar2);
            if (iVar4 != 0) {
              FUN_004dbbd0();
              FUN_004daf7f();
              iVar4 = 0;
              break;
            }
            iVar4 = 0;
            local_c = iVar5;
          }
          local_10 = local_10 + 1;
        } while (local_10 < local_14);
      }
      if (param_4 != (int *)0x0) {
        *param_4 = iVar5;
      }
      *param_3 = iVar5 * 0x2a;
    }
  }
  return iVar4;
}

