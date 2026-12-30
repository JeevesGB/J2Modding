// FUN_00583899 at 00583899

undefined1
FUN_00583899(code *param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4,ushort param_5)

{
  int iVar1;
  undefined1 local_10;
  undefined3 local_f;
  uint local_c;
  undefined4 uStack_8;
  
  if (param_1 == (code *)0x0) {
    return 2;
  }
  uStack_8 = 0;
  local_c = (uint)param_5;
  _local_10 = CONCAT31(CONCAT21(param_4,param_3),0xbb);
  iVar1 = (*param_1)(param_2,&local_10,0xc,0,0);
  return iVar1 != 0;
}

