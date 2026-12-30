// FUN_00976484 at 00976484

void FUN_00976484(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  ulong uVar2;
  int *piVar3;
  wchar_t *local_4c;
  VARIANTARG local_48;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  wchar_t local_28 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_30 = (int *)0x0;
  iVar1 = FUN_004d7b14(param_1,L"xmlns:uad=\"urn:schemas-xbox-com:user-account-data\"",&local_30);
  if (iVar1 < 0) goto LAB_00976616;
  local_34 = (int *)0x0;
  iVar1 = (**(code **)(*local_30 + 0x94))(local_30,L"//uad:Tag",&local_34);
  if (iVar1 == 0) {
    local_2c = (int *)0x0;
    iVar1 = (**(code **)(*local_34 + 0x34))(local_34,&local_2c);
    piVar3 = local_2c;
    if (-1 < iVar1) {
      VariantInit(&local_48);
      iVar1 = (**(code **)(*local_2c + 0x20))(local_2c,&local_48);
      if (-1 < iVar1) {
        FID_conflict__StringCchCopyW_12(param_2,0x10,local_48.n1._8_4_);
      }
      VariantClear(&local_48);
      piVar3 = local_2c;
    }
LAB_009765ff:
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
  }
  else if (iVar1 == 1) {
    local_38 = (int *)0x0;
    iVar1 = (**(code **)(*local_30 + 0x94))(local_30,L"//uad:HResult",&local_38);
    piVar3 = local_38;
    if (iVar1 == 0) {
      local_2c = (int *)0x0;
      iVar1 = (**(code **)(*local_38 + 0x34))(local_38,&local_2c);
      if (iVar1 == 0) {
        VariantInit(&local_48);
        iVar1 = (**(code **)(*local_2c + 0x20))(local_2c,&local_48);
        if (iVar1 == 0) {
          FID_conflict__StringCchCopyW_12(local_28,0x10,local_48.n1._8_4_);
          uVar2 = wcstoul(local_28,&local_4c,10);
          if ((local_4c != local_28) && (uVar2 == 0xffffffff)) {
            _errno();
          }
        }
        VariantClear(&local_48);
      }
      piVar3 = local_38;
      if (local_2c != (int *)0x0) {
        (**(code **)(*local_2c + 8))(local_2c);
        piVar3 = local_38;
      }
    }
    goto LAB_009765ff;
  }
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 8))(local_34);
  }
LAB_00976616:
  if (local_30 != (int *)0x0) {
    (**(code **)(*local_30 + 8))(local_30);
  }
  FUN_0045228a();
  return;
}

