// FUN_0054e143 at 0054e143

void FUN_0054e143(int param_1,int param_2,undefined4 param_3,int *param_4,uint *param_5,
                 undefined4 param_6,int param_7,undefined4 param_8,uint *param_9)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  uint *local_70;
  uint local_6c;
  uint local_68;
  uint local_64 [3];
  uint local_58;
  undefined1 uStack_54;
  int local_33 [5];
  int local_1c [3];
  uint *local_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_70 = param_9;
  if (((param_7 != 0) && (*param_4 != 0x4c495645)) && (*param_4 != 0x50495253)) {
    local_6c = 0x80070005;
    goto LAB_0054e318;
  }
  if ((*(byte *)((int)param_5 + 0x13cd) & 1) == 0) {
    if ((*(int *)((int)param_5 + 0x2d) != 0 || *(int *)((int)param_5 + 0x31) != 0) &&
       ((param_1 != *(int *)((int)param_5 + 0x2d) || (param_2 != *(int *)((int)param_5 + 0x31))))) {
      local_6c = 0x80070005;
      goto LAB_0054e318;
    }
  }
  local_6c = 0;
  if ((*(byte *)((int)param_5 + 0x13cd) & 2) == 0) {
    iVar2 = FUN_0054787b((int *)((int)param_5 + 0xb9),0x14,0);
    if (iVar2 != 0x14) {
      local_6c = FUN_0054d752(param_3,local_1c,0x14);
      if ((int)local_6c < 0) goto LAB_0054e318;
      bVar5 = true;
      iVar2 = 5;
      piVar3 = (int *)((int)param_5 + 0xb9);
      piVar4 = local_1c;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *piVar3 == *piVar4;
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (bVar5);
      local_6c = bVar5 - 1 & 0x80070005;
      if ((int)local_6c < 0) goto LAB_0054e318;
    }
  }
  iVar2 = FUN_005382d7(0xfc,0x58003,0,0);
  if (((iVar2 == 0x1510f0) && (uVar1 = *param_5, uVar1 != 0)) &&
     ((uVar1 < 3 ||
      ((((uVar1 == 0x80000 || (uVar1 == 0x90000)) || (uVar1 == 0xa0000)) || (uVar1 == 0xc0000))))))
  {
    local_1c[2] = 0;
    local_10 = (uint *)0x0;
    uStack_c = 0;
    memset(local_64,0,0x45);
    local_68 = param_5[7];
    local_64[0] = param_5[5];
    local_58 = param_5[10];
    uStack_54 = (undefined1)param_5[0xb];
    piVar3 = param_4 + 0xcb;
    piVar4 = local_33;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    iVar2 = FUN_00979bef(1,&local_68,0xc,local_1c + 2,0);
    if (iVar2 == 0) {
      local_6c = *local_10;
      *local_70 = (uint)((int)local_6c < 0);
    }
  }
  if (-1 < (int)local_6c) {
    iVar2 = FUN_0094b454();
    if ((iVar2 == 0) && (*param_5 == 1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d436c(&local_70);
    }
    if (-1 < (int)local_6c) {
      local_6c = FUN_0054e0e9(param_4,param_6,param_8);
    }
  }
LAB_0054e318:
  FUN_0045228a();
  return;
}

