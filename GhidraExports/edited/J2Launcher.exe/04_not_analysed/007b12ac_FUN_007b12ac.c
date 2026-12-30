// FUN_007b12ac at 007b12ac

undefined4 FUN_007b12ac(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined1 local_13c [156];
  undefined1 local_a0 [4];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  
  if ((((param_2 % 4 == 0) && (param_2 != 0)) && (param_2 < 0x11)) &&
     (iVar1 = FUN_00474bc7(local_13c,local_a0), iVar1 != 0)) {
    *param_1 = local_9c;
    if (7 < param_2) {
      param_1[1] = local_98;
    }
    if (0xb < param_2) {
      param_1[2] = local_94;
    }
    if (param_2 == 0x10) {
      param_1[3] = local_90;
    }
    return 1;
  }
  return 0;
}

