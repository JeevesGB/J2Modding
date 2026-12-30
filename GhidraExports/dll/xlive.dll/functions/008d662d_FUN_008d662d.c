// FUN_008d662d at 008d662d

int __fastcall FUN_008d662d(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_14 = 0x1500f0;
  if (param_1[9] == 0) {
LAB_008d6833:
    *param_1 = *param_1 & 0xfffffffb | 1;
    local_8 = 0x1500f0;
  }
  else {
    if (param_1[1] == 0x3e5) {
      return 0;
    }
    local_8 = Ordinal_1082(param_1 + 1);
    iVar4 = local_8;
    if (-1 < local_8) {
      if ((*param_1 & 8) == 0) {
        local_10 = 0;
        if (param_1[8] != 0) {
          piVar5 = (int *)(*(int *)param_1[9] + 0x20);
          do {
            iVar3 = FUN_008d5a70(piVar5[-6],&local_c);
            iVar2 = local_c;
            if (iVar3 == 0) {
              local_8 = -0x7feafff9;
              iVar4 = local_8;
              goto LAB_008d680e;
            }
            local_8 = *piVar5;
            if (((local_8 < 0) || (local_8 == 0x1512f0)) || (local_8 == 0x1512f1)) {
              if (local_8 == -0x7feaee00) {
                puVar1 = *(uint **)(param_1[0x7c] + 0xb52c + local_c * 4);
                *puVar1 = *puVar1 | 4;
                param_1[local_c * 0x1a + 0x2a] = 0x80151200;
                local_14 = -0x7feaee00;
                goto LAB_008d6741;
              }
              if (local_8 == 0x1512f0) {
                puVar1 = *(uint **)(param_1[0x7c] + 0xb52c + local_c * 4);
                *puVar1 = *puVar1 | 4;
                param_1[local_c * 0x1a + 0x2a] = 0x1512f0;
              }
              else {
                iVar4 = local_8;
                if (local_8 != 0x1512f1) goto LAB_008d680e;
                puVar1 = *(uint **)(param_1[0x7c] + 0xb52c + local_c * 4);
                *puVar1 = *puVar1 | 4;
              }
LAB_008d6745:
              param_1[local_c * 0x5a + 0xa6] = 0;
              FUN_0090b509(local_c,5,&DAT_00ab5534,0,0,param_1[0x204],1);
              local_8 = FUN_008e2c45(iVar2,piVar5[1],(short)piVar5[2],piVar5[4],
                                     *(undefined4 *)((int)piVar5 + 10),
                                     *(undefined2 *)((int)piVar5 + 0xe),piVar5[5]);
              iVar4 = local_8;
              if (local_8 < 0) goto LAB_008d680e;
            }
            else {
LAB_008d6741:
              if (-1 < local_8) goto LAB_008d6745;
            }
            *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) | 1;
            piVar5 = piVar5 + 0xe;
            local_10 = local_10 + 1;
          } while (local_10 < param_1[8]);
        }
        FUN_005430c2(param_1[9]);
        param_1[9] = 0;
        if (((DAT_00ab5508 == (int *)0x0) ||
            (iVar4 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar4 == 0)) ||
           (((iVar4 = FUN_008e96a7(0x28,param_1[0x21f],param_1 + 0x220), -1 < iVar4 ||
             (iVar4 == -0x7fea7dfb)) &&
            ((iVar4 = FUN_008e96c3(0x28,param_1[0x227],param_1 + 0x228), -1 < iVar4 ||
             (iVar4 == -0x7fea7dfb)))))) goto LAB_008d6833;
      }
      else {
        local_8 = -0x7ff8fb39;
        iVar4 = local_8;
      }
    }
LAB_008d680e:
    local_8 = iVar4;
    if (param_1[9] != 0) {
      FUN_005430c2(param_1[9]);
      param_1[9] = 0;
    }
    *param_1 = *param_1 & 0xfffffffb;
    local_14 = local_8;
  }
  FUN_008d282e(local_14);
  return local_8;
}

