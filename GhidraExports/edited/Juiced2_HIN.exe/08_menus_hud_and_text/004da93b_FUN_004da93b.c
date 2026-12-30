// FUN_004da93b at 004da93b

undefined4 __thiscall FUN_004da93b(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int *extraout_ECX;
  int *extraout_ECX_00;
  ulonglong uVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  
  iVar4 = *(int *)(param_1 + 0x148);
  if (2 < iVar4) {
    if (iVar4 < 5) {
      if (*(int *)(*(int *)((int)this + 0x1c) + 0x194) - *(int *)(*(int *)((int)this + 0x1c) + 400)
          >> 2 != 0) {
        FUN_00555d30();
        FUN_004d1876();
        FUN_00674870();
        FUN_004d1876();
        uVar3 = FUN_006bc496();
        iVar4 = (int)uVar3;
        iVar1 = FUN_004d0353();
        FUN_00674840(iVar1,iVar4);
        FUN_004d1876();
        uVar6 = 1;
        iVar4 = 0;
        piVar2 = (int *)FUN_004d0353();
        FUN_00674a50(piVar2,iVar4,uVar6);
      }
    }
    else {
      if (iVar4 != 5) {
        if (iVar4 == 6) {
          *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x1c4);
          FUN_00555d30();
          fVar5 = 1.0;
          piVar2 = extraout_ECX;
          FUN_0067e870(0x7c7764,0);
          FUN_0068c080(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0x18 + DAT_007992b8),piVar2,
                       fVar5);
          piVar2 = extraout_ECX_00;
          FUN_0067e870(0x7c7764,0);
          FUN_0068be40(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0x18 + DAT_007992b8),piVar2);
          return 1;
        }
        if (iVar4 != 0xc) {
          return 1;
        }
      }
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_EditCharcter");
    }
  }
  return 1;
}

