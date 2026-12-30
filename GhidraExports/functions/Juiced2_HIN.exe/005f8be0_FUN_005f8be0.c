// FUN_005f8be0 at 005f8be0

undefined4 __fastcall FUN_005f8be0(undefined4 param_1,undefined4 *param_2)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 8) != 0) {
    *param_2 = *(undefined4 *)(in_EAX + 8);
    InterlockedIncrement
              ((LONG *)(*(int *)(*(int *)(*(int *)(in_EAX + 8) + 4) + 4) + 8 + *(int *)(in_EAX + 8))
              );
    return 1;
  }
  return 0;
}

