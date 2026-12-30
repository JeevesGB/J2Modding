// FUN_0057c420 at 0057c420

void FUN_0057c420(undefined4 param_1,uint param_2)

{
  HLOCAL pvVar1;
  
  if (DAT_007a0c64 == (undefined4 *)0x0) {
    pvVar1 = LocalAlloc(0,4);
    if (pvVar1 == (HLOCAL)0x0) {
      DAT_007a0c64 = (undefined4 *)0x0;
    }
    else {
      DAT_007a0c64 = (undefined4 *)FUN_0057d600();
    }
  }
  FUN_0057d660(DAT_007a0c64,param_2);
  return;
}

