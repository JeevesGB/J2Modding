// FUN_0085d13e at 0085d13e

undefined4 FUN_0085d13e(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1;
  if ((param_1 != 0) && (param_3 != 0)) {
    param_1 = *(undefined4 *)(param_3 + 4);
    iVar1 = FUN_0085d095(*(undefined4 *)(param_3 + 0xc),&param_1,iVar1,param_2);
    if (iVar1 != 0) {
      InterlockedExchange((LONG *)&DAT_00a718c8,iVar1);
      return 0x8050002f;
    }
    return 0;
  }
  return 0x80500004;
}

