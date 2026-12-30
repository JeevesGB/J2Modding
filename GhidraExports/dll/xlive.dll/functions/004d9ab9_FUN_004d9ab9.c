// FUN_004d9ab9 at 004d9ab9

void __thiscall FUN_004d9ab9(int param_1,wchar_t *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  FUN_004d8dd8();
  wcscpy_s((wchar_t *)(param_1 + 0x248),0x40,param_2);
  *(undefined1 *)(param_1 + 0x2c8) = 1;
  uVar2 = FUN_008c922c();
  uVar1 = FUN_0094b454(uVar2,0x46,L"[%s]",param_2);
  *(undefined2 *)(param_1 + 0x2ca) = uVar1;
  uVar1 = FUN_0094b454(uVar2,0x47,L"[%s]",param_2);
  *(undefined2 *)(param_1 + 0x2d0) = uVar1;
  uVar1 = FUN_0094b454(uVar2,0x48,L"[%s]",param_2);
  *(undefined2 *)(param_1 + 0x2d8) = uVar1;
  uVar1 = FUN_0094b454(uVar2,0x49,L"[%s]",param_2);
  *(undefined2 *)(param_1 + 0x2e0) = uVar1;
  uVar1 = FUN_0094b454(uVar2,0x4a,L"[%s]",param_2);
  *(undefined2 *)(param_1 + 0x2e8) = uVar1;
  FUN_004d8ba1();
  FUN_004da807(param_1 + 0x248);
  return;
}

