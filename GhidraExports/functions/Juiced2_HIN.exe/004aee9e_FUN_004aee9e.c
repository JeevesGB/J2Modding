// FUN_004aee9e at 004aee9e

void FUN_004aee9e(int *param_1,undefined4 param_2,int param_3,uint *param_4)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_14;
  undefined4 *local_10;
  undefined4 local_c;
  
  if ((uint)(*(int *)(in_EAX + 0x28) - *(int *)(in_EAX + 0x24) >> 2) < 8) {
    *(undefined4 *)(in_EAX + 0x10) = param_2;
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(0x58,0x10,0,0,piVar1);
    if (iVar2 == 0) {
      local_14 = 0;
    }
    else {
      local_14 = FUN_0049d9f1();
    }
    *(int *)(local_14 + 4) = *(int *)(in_EAX + 0x28) - *(int *)(in_EAX + 0x24) >> 2;
    if (param_4 == (uint *)0x0) {
      FUN_004a99a3();
      puVar3 = (undefined4 *)FUN_004aaea0();
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0049da8b(puVar3,0);
      }
    }
    else {
      local_c = *(undefined4 *)(DAT_007a08e8 + 0x80);
      piVar1 = FUN_00571db0();
      puVar3 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar1);
      if (puVar3 == (undefined4 *)0x0) {
        local_10 = (undefined4 *)0x0;
      }
      else {
        local_10 = FUN_0046a417(puVar3);
      }
      iVar2 = 1;
      FUN_00463c37(param_4);
      puVar3 = local_10;
      FUN_0046b3cd(iVar2);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0049da8b(puVar3,0);
        FUN_0041bca0();
      }
    }
    *(uint *)(local_14 + 0xc) = (param_3 != 0) + 1;
    FUN_0049daed(param_1,0,1);
    FUN_0042a6cb(&local_14);
  }
  return;
}

