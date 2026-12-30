// FUN_0053bbdf at 0053bbdf

undefined4 FUN_0053bbdf(undefined4 param_1,HANDLE param_2)

{
  undefined4 uVar1;
  
  if ((param_2 == (HANDLE)0x0) || (param_2 == (HANDLE)0xffffffff)) {
    uVar1 = 0x80004005;
  }
  else {
    SetEvent(param_2);
    uVar1 = 0;
  }
  return uVar1;
}

