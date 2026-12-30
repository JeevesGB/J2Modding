// FUN_004a60ed at 004a60ed

void FUN_004a60ed(int param_1,undefined4 param_2,int param_3)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  int local_1c [4];
  int local_c [2];
  
  piVar1 = FUN_004a50c3(local_c);
  iVar2 = *(int *)(*piVar1 + 0x1c);
  if (local_c[0] != 0) {
    FUN_0056f0d0();
  }
  if ((iVar2 != 0) && (param_3 != 0)) {
    iVar2 = FUN_004a8b2b();
    iVar2 = *(int *)(iVar2 + 0x88);
    FUN_004a8b2b();
    iVar2 = FUN_004a94f1(iVar2);
    if (iVar2 == 0) {
      FUN_00553e80(in_EAX);
      FUN_0040c3c2(local_1c);
      FUN_0040c480(local_1c);
      FUN_00553e50(in_EAX);
      FUN_00554c50();
      FUN_00555b10(in_EAX,"delete");
      FUN_00555b10(in_EAX,"driver");
      FUN_00555b10(in_EAX,(char *)&PTR_s__0071f3d8);
      FUN_0054bf30((void *)0x1,*(int *)(*(int *)(param_3 + 0xcc) + 0xa0));
      FUN_005554d0();
      FUN_00555530(*(uint *)(param_1 + 8));
    }
    else {
      FUN_00553e80(in_EAX);
      FUN_0054bf30((void *)0x1,*(int *)(*(int *)(param_3 + 0xcc) + 0xa0));
      FUN_00555b10(in_EAX,"new_contestant");
      FUN_0040c3c2(local_1c);
      FUN_0040c480(local_1c);
      FUN_00553e50(in_EAX);
      FUN_00554c50();
      FUN_0040c480(local_1c);
      FUN_00553e50(in_EAX);
      FUN_00554c50();
      FUN_0040c480(local_1c);
      FUN_00553e50(in_EAX);
      FUN_00554c50();
      FUN_005554d0();
      iVar2 = FUN_004a8b2b();
      iVar2 = *(int *)(iVar2 + 0x88);
      FUN_004a8b2b();
      iVar2 = FUN_004a951f(iVar2);
      if (*(int *)(iVar2 + 0xc) == 1) {
        FUN_0054bf30((void *)0x1,*(int *)(*(int *)(param_3 + 0xcc) + 0xa0));
        FUN_00555b10(in_EAX,"delete");
        FUN_00555b10(in_EAX,"driver");
      }
      FUN_00555530(*(uint *)(param_1 + 8));
    }
    if (local_1c[0] != 0) {
      FUN_0056e3b0(local_1c[0]);
    }
  }
  return;
}

