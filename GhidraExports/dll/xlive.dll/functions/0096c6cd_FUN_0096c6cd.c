// FUN_0096c6cd at 0096c6cd

undefined4 __thiscall FUN_0096c6cd(undefined4 *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_2c [16];
  float local_1c;
  float local_18;
  int local_c;
  float local_8;
  
  if (param_1[2] != 0) {
    *(undefined4 *)((int)param_2 + 8) = 1;
    iVar2 = *(int *)((int)param_2 + 0x10);
    if (param_1[3] == 0) {
      param_1[4] = *(undefined4 *)(iVar2 + 0x14);
      param_1[5] = *(undefined4 *)(iVar2 + 0x18);
    }
    else {
      FUN_00938ce7(*param_1,&local_c);
      if (local_c != 0) {
        FUN_00956692(&local_1c,local_2c,&param_2);
        if (param_1[1] == 0) {
          local_8 = *(float *)(iVar2 + 0x18) - (float)param_1[5];
        }
        else {
          local_8 = *(float *)(iVar2 + 0x14) - (float)param_1[4];
          local_18 = local_1c;
        }
        iVar3 = param_1[6] - param_1[8];
        local_8 = local_8 - (local_18 - param_2 * 0.5);
        iVar1 = FUN_0055efa6();
        iVar2 = iVar3;
        if (iVar1 <= iVar3) {
          iVar2 = iVar1;
        }
        if (iVar2 < 0) {
          iVar3 = 0;
        }
        else if (iVar1 <= iVar3) {
          iVar3 = iVar1;
        }
        FUN_0096c00b(iVar3);
      }
    }
  }
  return 0;
}

