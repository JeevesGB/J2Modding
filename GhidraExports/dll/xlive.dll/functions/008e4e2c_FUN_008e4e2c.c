// FUN_008e4e2c at 008e4e2c

void __thiscall FUN_008e4e2c(int param_1,uint *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint local_38;
  uint local_34;
  uint *local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar4 = *(int *)(param_1 + 0x1f48);
  local_30 = param_2;
  local_34 = FUN_008e2f1e(iVar4);
  local_34 = local_34 & 0xffff;
  local_2c = local_34 + 0x2e + *(int *)(param_1 + 0x2478) * 8;
  local_18[0] = '\0';
  local_18[1] = '\0';
  local_18[2] = '\0';
  local_18[3] = '\0';
  local_18[4] = '\0';
  local_18[5] = '\0';
  local_18[6] = '\0';
  local_18[7] = '\0';
  local_18[8] = '\0';
  local_18[9] = '\0';
  local_18[10] = '\0';
  local_18[0xb] = '\0';
  local_18[0xc] = '\0';
  local_18[0xd] = '\0';
  local_18[0xe] = 0;
  piVar2 = (int *)FUN_00970379();
  if (piVar2 != (int *)0x0) {
    local_1c = 0;
    piVar5 = piVar2;
    do {
      if ((*piVar5 == *(int *)(param_1 + 8000)) && (piVar5[1] == *(int *)(param_1 + 0x1f44))) {
        strncpy(local_18,(char *)(piVar2 + local_1c * 0x1a + 4),0xf);
        if (local_1c < 4) {
          local_1c = FUN_008d96c4(&local_38);
          iVar3 = FUN_00984d4e(&local_24,&local_28,&local_20);
          uVar1 = local_1c;
          if ((((-1 < iVar3) && (local_24 <= local_38)) && ((uint)(local_20 + local_28) <= local_24)
              ) && (iVar3 = (local_24 - local_20) + local_1c,
                   iVar4 = FUN_00985473(local_2c,*(undefined4 *)(param_1 + 8000),
                                        *(undefined4 *)(param_1 + 0x1f44),
                                        *(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x20),
                                        *(undefined4 *)(iVar4 + 8),*(undefined2 *)(iVar4 + 0x10),
                                        local_34,*(undefined2 *)(param_1 + 0x2478),
                                        *(undefined1 *)(iVar4 + 4),local_18,param_1 + 0x2158,
                                        iVar4 + 0x10c8,*(undefined4 *)(*(int *)(param_1 + 8) + 0x30)
                                        ,*(undefined4 *)(*(int *)(param_1 + 8) + 0x2c),param_1,
                                        local_1c,local_24,iVar3 - local_28,local_28,iVar3,local_20),
                   -1 < iVar4)) {
            *local_30 = uVar1;
          }
        }
        break;
      }
      local_1c = local_1c + 1;
      piVar5 = piVar5 + 0x1a;
    } while (local_1c < 4);
  }
  FUN_0045228a();
  return;
}

