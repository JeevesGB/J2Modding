// FUN_00882e73 at 00882e73

void __thiscall
FUN_00882e73(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 *_Dst;
  int iVar1;
  
  _Dst = (undefined4 *)(param_1 + 0x10);
  iVar1 = FUN_008798b5(param_2,param_3,_Dst);
  if (iVar1 == 0) {
    memset(_Dst,0,0xc4);
    *_Dst = param_2;
    *(undefined4 *)(param_1 + 0x14) = param_3;
    if (param_4 == 0) {
      param_4 = 0x10;
      FUN_0055350f(param_2,param_3,param_1 + 0x18,&param_4);
    }
    else {
      FID_conflict__StringCchCopyA_12(param_1 + 0x18,0x10,param_4);
    }
    *(undefined1 *)(param_1 + 0x27) = 0;
    FUN_00882d08();
    *(undefined4 *)(param_1 + 0xd4) = 3;
    FUN_00882310(param_5);
    FUN_00882942();
  }
  else {
    FUN_00882df2(_Dst,param_5);
  }
  return;
}

