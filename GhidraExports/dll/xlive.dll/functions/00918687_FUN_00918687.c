// FUN_00918687 at 00918687

undefined4 __thiscall FUN_00918687(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int local_c;
  int local_8;
  
  piVar1 = (int *)(param_1 + 8);
  piVar2 = (int *)(param_1 + 0x30);
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *piVar2 = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  local_c = param_1;
  local_8 = param_1;
  FUN_0093e61e(*(undefined4 *)(param_1 + 4),&local_c);
  FUN_009424db(local_c,param_2);
  FUN_0093aea2(*(undefined4 *)(param_1 + 4),&local_8);
  if (local_8 != 0) {
    FUN_00939082(local_8,L"ScrollUp",param_1 + 0x2c);
    FUN_00939082(local_8,L"ScrollDown",piVar2);
    FUN_00939082(local_8,L"ScrollBar",param_1 + 0x34);
    FUN_00939082(local_8,L"HtmlPresenter",piVar1);
    if (*piVar1 != 0) {
      FUN_0093e5b3(*piVar1,param_1 + 0xc);
    }
  }
  *(undefined4 *)(param_2 + 8) = 1;
  FUN_00917608();
  if (*piVar2 != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    FUN_00916cbd(*piVar2,0);
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    FUN_00916cbd(*(int *)(param_1 + 0x2c),0);
  }
  FUN_00917db2();
  FUN_00916d4d(1);
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0091680f(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x6c) = *(undefined4 *)(param_1 + 100);
  }
  return 0;
}

