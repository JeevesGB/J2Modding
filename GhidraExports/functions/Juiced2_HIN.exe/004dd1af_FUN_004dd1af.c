// FUN_004dd1af at 004dd1af

undefined4 __thiscall FUN_004dd1af(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  ulonglong uVar4;
  int iVar5;
  int local_10 [3];
  
  iVar3 = *(int *)(param_1 + 0x148);
  iVar2 = param_1;
  iVar5 = iVar3;
  local_10[0] = iVar3;
  piVar1 = (int *)FUN_004d728b();
  iVar2 = FUN_004d72cc(piVar1,iVar2,iVar5);
  FUN_004d1876();
  FUN_004d1994(iVar3);
  if (iVar2 == 4) {
    FUN_00555d30();
    if (*(int *)(*(int *)((int)this + 0x18) + 0x194) - *(int *)(*(int *)((int)this + 0x18) + 400) >>
        2 != 0) {
      FUN_004d1876();
      uVar4 = FUN_006bc496();
      FUN_004d256c((int)uVar4);
    }
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_Edit_Clothes");
  }
  else if (iVar2 == 0xc) {
    FUN_005520a0(0,0);
    iVar3 = FUN_004d1876();
    FUN_004d1e33(extraout_ECX,iVar3);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_Edit_Clothes");
  }
  if (local_10[0] == 0xc) {
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_Edit_Clothes");
  }
  FUN_004d1876();
  FUN_004d152c(0);
  FUN_004d1876();
  FUN_0040d840();
  FUN_0042a282((int)local_10);
  return 1;
}

