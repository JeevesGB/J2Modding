// FUN_008e9d9f at 008e9d9f

int __fastcall FUN_008e9d9f(int param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_008e99e7();
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0xc900) = 0;
    FUN_00982780(*(undefined4 *)(*(int *)(param_1 + 8) + 0x18),0,
                 *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c),0);
    iVar1 = FUN_00982a47(&local_c);
    local_8 = 0x14;
    if ((-1 < iVar1) && (iVar1 = FUN_004e3907(param_1 + 0xc8d0,&local_8), -1 < iVar1)) {
      iVar1 = FUN_00982a47(param_1 + 0xc8f4);
      if ((-1 < iVar1) && (iVar1 = FUN_00982a9d(param_1 + 0xc8f8,param_1 + 0xc8f4), -1 < iVar1)) {
        iVar1 = FUN_00982a47((byte *)(param_1 + 0xc8fc));
        if ((-1 < iVar1) &&
           (((*(byte *)(param_1 + 0xc8fc) & 4) != 0 ||
            (iVar1 = FUN_0053bdeb(local_c,2,param_1 + 0xc8c8), -1 < iVar1)))) {
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}

