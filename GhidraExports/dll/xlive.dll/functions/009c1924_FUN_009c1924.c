// FUN_009c1924 at 009c1924

int __fastcall FUN_009c1924(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0094a4af(*(undefined4 *)(param_1 + 4),0);
    *(uint *)(param_1 + 0x18) = (uint)(iVar1 < 0);
  }
  FUN_009c183a(param_1 + 8,3,0);
  return iVar1;
}

