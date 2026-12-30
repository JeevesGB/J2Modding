// FUN_0090f6d9 at 0090f6d9

int __fastcall FUN_0090f6d9(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = param_1;
  iVar1 = FUN_00939b63(*(undefined4 *)(param_1 + 4),
                       (&PTR_u_Normal_00a69d8c)[*(int *)(param_1 + 0x20)],&local_8);
  if ((-1 < iVar1) &&
     (iVar1 = FUN_00939b2b(*(undefined4 *)(param_1 + 4),local_8,local_8,0xffffffff,1,0), -1 < iVar1)
     ) {
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar1 = -0x7fff0001;
    }
    else {
      FUN_0090de43(*(undefined4 *)(param_1 + 0x20));
    }
  }
  return iVar1;
}

