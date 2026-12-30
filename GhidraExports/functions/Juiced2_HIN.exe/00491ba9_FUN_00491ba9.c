// FUN_00491ba9 at 00491ba9

void FUN_00491ba9(int *param_1)

{
  int in_EAX;
  int iVar1;
  float fVar2;
  undefined4 auStack_18 [5];
  
  if (param_1[1] == 0) {
    fVar2 = 0.0;
  }
  else {
    if (in_EAX == -1) {
      (**(code **)(*(int *)param_1[1] + 4))();
      FUN_00401148(auStack_18);
      iVar1 = FUN_004919bd();
      in_EAX = (iVar1 - *(int *)(*param_1 + 0x140)) / 0x70;
    }
    fVar2 = (float)in_EAX;
  }
  FUN_0049203e(fVar2);
  return;
}

