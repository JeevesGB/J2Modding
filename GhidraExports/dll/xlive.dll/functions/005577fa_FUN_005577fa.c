// FUN_005577fa at 005577fa

void __fastcall FUN_005577fa(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"DateTimeTextId",param_1 + 0x20);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"Legend_A",param_1 + 0x28);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"Legend_B",param_1 + 0x2c);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"Legend_X",param_1 + 0x30);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"Legend_Y",param_1 + 0x34);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"CloseX",param_1 + 0x14);
            if (-1 < iVar2) {
              iVar2 = FUN_00939082(uVar1,L"EvaluationTextId",param_1 + 0x18);
              if (-1 < iVar2) {
                FUN_00939082(uVar1,L"ControllerBar",param_1 + 0x1c);
              }
            }
          }
        }
      }
    }
  }
  return;
}

