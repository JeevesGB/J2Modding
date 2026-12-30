// FUN_0087ff4a at 0087ff4a

void __thiscall FUN_0087ff4a(int param_1,int param_2,undefined4 param_3)

{
  DWORD DVar1;
  
  if (param_2 == 0) {
    param_2 = 20000;
  }
  *(int *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 0x24) = DVar1;
  return;
}

