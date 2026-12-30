// FUN_0061c8ef at 0061c8ef

undefined4 FUN_0061c8ef(code *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 local_210 [4];
  undefined1 local_20c [260];
  undefined1 local_108 [256];
  undefined4 local_8;
  
  if ((((param_2 == 0) || (param_1 == (code *)0x0)) || (param_3 == 0)) || (param_4 == 0)) {
    uVar1 = 3;
  }
  else {
    FID_conflict__memcpy(local_20c,(void *)(param_3 + 4),8);
    FID_conflict__memcpy(local_108,(void *)(param_4 + 4),8);
    local_8 = 0;
    uVar1 = (*param_1)(param_2,3,local_210,0x208,0,&local_8);
  }
  return uVar1;
}

