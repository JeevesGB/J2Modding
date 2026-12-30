// FUN_004a4ec2 at 004a4ec2

void FUN_004a4ec2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_004a8b2b();
  iVar1 = *(int *)(iVar1 + 0x88);
  FUN_005520a0(0,0);
  iVar2 = FUN_00555d30();
  iVar2 = __stricmp((char *)(iVar2 + 0x110),"new_contestant");
  if (iVar2 == 0) {
    FUN_004a8b2b();
    iVar1 = FUN_004a94f1(iVar1);
    if (iVar1 == 0) {
      piVar3 = FUN_004a50c3(&param_1);
      *(undefined4 *)(*piVar3 + 8) = 0;
    }
    else {
      piVar3 = FUN_004a50c3(&param_1);
      *(undefined4 *)(*piVar3 + 8) = 1;
    }
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
    iVar1 = FUN_004a99a3();
    *(undefined4 *)(iVar1 + 0x4a0) = 0;
    FUN_00551ae0(*(int *)(param_2 + 0xcc),1,"Multi_car_Sel_multi");
    iVar1 = FUN_004a99a3();
    *(undefined4 *)(iVar1 + 0x49c) = 1;
  }
  return;
}

