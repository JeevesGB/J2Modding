// FUN_0049a21b at 0049a21b

void FUN_0049a21b(int *param_1)

{
  void *this;
  int iVar1;
  void *this_00;
  int in_EAX;
  int iVar2;
  float fVar3;
  int local_8;
  
  this_00 = DAT_007992a4;
  local_8 = 0;
  this = (void *)**(undefined4 **)(in_EAX + 0x20);
  iVar1 = *param_1;
  iVar2 = FUN_004f61f2((int)DAT_007992a4);
  if (0 < iVar2) {
    iVar1 = *(int *)(*(int *)(iVar1 + 0x18) + 4);
    do {
      iVar2 = FUN_004f6235(this_00,local_8);
      if (*(int *)(iVar2 + 4) == iVar1) {
        return;
      }
      local_8 = local_8 + 1;
      iVar2 = FUN_004f61f2((int)this_00);
    } while (local_8 < iVar2);
  }
  fVar3 = (float)param_1[5];
  if (((fVar3 <= 200.0) && (-4000.0 <= fVar3)) &&
     ((0.0 < fVar3 || ((FUN_0048b23b(this,(float *)&param_1), 0.5 <= fVar3 && (fVar3 <= 10.0)))))) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0x34))();
  }
  return;
}

