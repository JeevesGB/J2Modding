// FUN_0055a13a at 0055a13a

void FUN_0055a13a(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  if (param_1 < 4) {
    iVar1 = FUN_0053bdeb(param_1,1,&local_c);
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 < 0) {
    FUN_004d5115(iVar1);
  }
  else {
    FUN_00559d52(local_c,local_8,param_2,param_3,0,param_4,param_5,param_6,param_7);
  }
  return;
}

