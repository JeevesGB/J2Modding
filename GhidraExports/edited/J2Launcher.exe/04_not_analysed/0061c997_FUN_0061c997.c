// FUN_0061c997 at 0061c997

undefined4 FUN_0061c997(code *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 local_210 [4];
  undefined1 local_20c [260];
  undefined1 local_108 [256];
  undefined4 local_8;
  
  if (((param_1 == (code *)0x0) || (param_3 == 0)) || (param_4 == 0)) {
    uVar1 = 3;
  }
  else {
    local_8 = 0x208;
    uVar1 = (*param_1)(param_2,5,0,0,local_210,&local_8);
    FID_conflict__memcpy((void *)(param_3 + 4),local_20c,8);
    FID_conflict__memcpy((void *)(param_4 + 4),local_108,8);
  }
  return uVar1;
}

