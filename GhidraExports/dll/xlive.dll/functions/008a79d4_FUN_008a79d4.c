// FUN_008a79d4 at 008a79d4

void __thiscall FUN_008a79d4(int *param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_10 = 0;
  param_1[9] = 0;
  FUN_008a779c();
  if ((param_2 == 0) || (param_3 == 0)) {
    param_1[9] = -0x7ff8ffa9;
  }
  if (param_1[9] < 0) goto LAB_008a7b38;
  local_c = FUN_00543191(-(uint)((int)((ulonglong)param_3 * 0x1c >> 0x20) != 0) |
                         (uint)((ulonglong)param_3 * 0x1c));
  if (local_c == 0) {
    param_1[9] = -0x7ff8fff2;
  }
  else if (param_3 != 0) {
    puVar4 = (undefined4 *)(local_c + 0x10);
    puVar5 = (undefined4 *)(param_2 + 0x14);
    iVar3 = local_c - param_2;
    param_2 = param_3;
    do {
      memcpy_s(puVar4 + -4,0x10,puVar5 + -5,0x10);
      *(undefined4 *)((int)puVar5 + iVar3) = puVar5[-1];
      puVar4[2] = *puVar5;
      *puVar4 = puVar5[1];
      puVar5 = puVar5 + 7;
      puVar4 = puVar4 + 7;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  if (param_1[9] < 0) goto LAB_008a7b38;
  if (param_4 == 0) {
    if (param_1[1] == 0) {
      local_8 = 4;
      goto LAB_008a7ab3;
    }
    local_8 = 2;
  }
  else {
    local_8 = 1;
LAB_008a7ab3:
    if (param_4 != 0) {
      if (*(int *)(*param_1 + 0x7f8) == 0) {
        param_1[9] = -0x7ff8ef28;
      }
      else {
        uVar1 = FUN_008ba220();
        local_10 = FUN_008ba023(uVar1);
        if (local_10 == 0) {
          param_1[9] = -0x7ff8fb70;
        }
      }
    }
  }
  if (-1 < param_1[9]) {
    piVar6 = param_1 + 2;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar6 = 0;
      piVar6 = piVar6 + 1;
    }
    uVar2 = FUN_00978a65(*(undefined4 *)(*param_1 + 0x830),param_3,local_c,local_8,local_10,
                         param_1[1],param_1 + 2);
    if (0 < (int)uVar2) {
      uVar2 = uVar2 & 0xffff | 0x80070000;
    }
    param_1[9] = uVar2;
    if (uVar2 == 0x800703e5) {
      param_1[10] = 1;
    }
  }
LAB_008a7b38:
  FUN_005431b5(local_c);
  return;
}

