// FUN_00476240 at 00476240

void FUN_00476240(int param_1)

{
  int in_EAX;
  undefined1 *puVar1;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [16];
  undefined1 local_10 [4];
  int local_c;
  
  local_c = 0;
  if (in_EAX == 2) {
    if ((*(int *)(param_1 + 0x34) != 0) && (*(int *)(*(int *)(param_1 + 0x34) + 300) != 0)) {
      FUN_00480141();
      FUN_00457e28();
      FUN_0047f2d8();
    }
    FUN_0042b278(local_30);
    FUN_004181f5();
    puVar1 = local_30;
  }
  else if (in_EAX == 3) {
    if ((*(int *)(param_1 + 0x3c) != 0) && (*(int *)(*(int *)(param_1 + 0x3c) + 300) != 0)) {
      FUN_00480141();
      FUN_00457e28();
      FUN_0047f2d8();
    }
    FUN_0042b278(local_28);
    FUN_004181f5();
    puVar1 = local_28;
  }
  else {
    if (((in_EAX == 4) && (*(int *)(param_1 + 0x44) != 0)) &&
       (*(int *)(*(int *)(param_1 + 0x44) + 300) != 0)) {
      FUN_00480141();
      FUN_00457e28();
      FUN_0047f2d8();
    }
    FUN_0042b278(local_20);
    FUN_004181f5();
    puVar1 = local_20;
  }
  FUN_0042a282((int)puVar1);
  if (*(int *)(local_c + 300) != 0) {
    FUN_00480141();
    FUN_00457e28();
    FUN_0047f2d8();
  }
  FUN_0042a282((int)local_10);
  return;
}

