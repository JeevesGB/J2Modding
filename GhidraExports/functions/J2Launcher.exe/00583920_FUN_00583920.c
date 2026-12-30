// FUN_00583920 at 00583920

undefined4 FUN_00583920(code *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  if (param_1 == (code *)0x0) {
    return 2;
  }
  if (param_3 == (undefined4 *)0x0) {
    uVar2 = 3;
  }
  else {
    uStack_14 = 0;
    uStack_10 = 0;
    local_c = 0;
    uStack_8 = 0;
    local_18 = 0x25;
    iVar1 = (*param_1)(param_2,&local_18,10,&local_c,8);
    if (iVar1 == 0) {
      *param_3 = CONCAT31(CONCAT21(CONCAT11((undefined1)local_c,local_c._1_1_),local_c._2_1_),
                          local_c._3_1_);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

