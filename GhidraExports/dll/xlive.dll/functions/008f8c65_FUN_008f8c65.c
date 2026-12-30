// FUN_008f8c65 at 008f8c65

void __thiscall FUN_008f8c65(int param_1,undefined4 param_2,void *param_3,undefined4 param_4)

{
  if (*(char *)((int)param_3 + 2) != '\0') {
    FUN_008f8b58(param_2,param_3,param_4);
    *(int *)(param_1 + 0x434) = *(int *)(param_1 + 0x434) + 1;
    memset(param_3,0,0x138);
  }
  return;
}

