// FUN_005522e0 at 005522e0

void __fastcall FUN_005522e0(undefined4 param_1,undefined4 *param_2)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x110) != 0) {
    (**(code **)(**(int **)(in_EAX + 0x110) + 0x30))(*param_2,0);
  }
  return;
}

