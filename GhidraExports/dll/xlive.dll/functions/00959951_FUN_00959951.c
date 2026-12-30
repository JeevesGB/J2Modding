// FUN_00959951 at 00959951

undefined4 __fastcall FUN_00959951(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  local_8 = 0;
  FUN_0093aea2(*param_1,&local_8);
  if (local_8 == 0) {
    uVar3 = 0x8000ffff;
  }
  else {
    piVar1 = param_1 + 1;
    FUN_00939082(local_8,L"ComboBoxValue",piVar1);
    FUN_00939082(local_8,L"ComboBoxDrop",param_1 + 2);
    piVar2 = param_1 + 3;
    FUN_00939082(local_8,L"ComboBoxList",piVar2);
    if ((*piVar2 != 0) && (iVar4 = FUN_0093eb31(*piVar2,DAT_00ab615c), iVar4 == 0)) {
      *piVar2 = 0;
    }
    if ((*piVar2 == 0) || (*piVar1 == 0)) {
      uVar3 = 0x8000ffff;
    }
    else {
      FUN_00938eed(*piVar1,&local_28);
      FUN_00953124(*piVar1,local_10,&local_c);
      FUN_00938eed(*piVar2,&local_1c);
      FUN_00953124(*piVar2,local_10,&local_c);
      param_1[5] = local_1c - local_28;
      param_1[6] = local_18 - local_24;
      FUN_00938cbc(*piVar1);
      FUN_00938c90(*param_1,*piVar1);
      if (param_1[2] != 0) {
        FUN_00938cbc(param_1[2]);
        FUN_00938c90(*param_1,param_1[2]);
      }
      FUN_00938cbc(*piVar2);
      FUN_00938c90(*param_1,*piVar2);
      FUN_00942c3e(*piVar2,0);
      local_c = FUN_00937f8a(*piVar2,DAT_00ab615c);
      uVar3 = FUN_0093eb98(*param_1);
      *(undefined4 *)(local_c + 4) = uVar3;
      iVar4 = FUN_00937f8a(*piVar2,DAT_00ab6150);
      local_c = 0;
      param_1[10] = *(undefined4 *)(iVar4 + 0xa4);
      iVar4 = FUN_00889e93(*piVar2);
      if ((local_c != 0) && (-1 < iVar4)) {
        uVar3 = FUN_009cc5e7(*piVar2,iVar4);
        FUN_00883e75(*piVar1,uVar3);
        local_c = 0;
        FUN_0088f89f(*piVar2,iVar4,&local_c);
        FUN_00953219(*piVar1,local_c);
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}

