// FUN_0097482e at 0097482e

int __thiscall FUN_0097482e(int param_1,LONG param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_7c [16];
  undefined4 local_6c;
  undefined4 uStack_68;
  SAFEARRAY *local_64;
  undefined4 uStack_60;
  VARIANTARG local_5c;
  VARIANTARG local_4c;
  VARIANTARG local_3c;
  _union_2683 local_2c;
  undefined1 local_1c [8];
  SAFEARRAY *local_14;
  LONG local_c;
  int local_8;
  
  local_8 = param_1;
  iVar1 = FUN_009747d3(&local_6c,local_1c,local_7c,1,8);
  if (iVar1 == 0) {
    VariantInit((VARIANTARG *)&local_2c.n2);
    local_c = 0;
    local_2c.n2.vt = 0x12;
    local_2c._8_2_ = (undefined2)param_2;
    iVar1 = SafeArrayPutElement(local_64,&local_c,&local_2c);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x20))
                        (*(int **)(param_1 + 0x70),L"GetGenericPortMappingEntry",local_6c,uStack_68,
                         local_64,uStack_60,local_1c,local_7c);
      if (iVar1 == 0) {
        VariantInit(&local_5c);
        VariantInit(&local_4c);
        VariantInit(&local_3c);
        param_2 = 4;
        iVar1 = SafeArrayGetElement(local_14,&param_2,&local_5c);
        if (iVar1 == 0) {
          param_2 = 1;
          iVar1 = SafeArrayGetElement(local_14,&param_2,&local_4c);
          if (iVar1 == 0) {
            param_2 = 2;
            iVar1 = SafeArrayGetElement(local_14,&param_2,&local_3c);
            if (iVar1 == 0) {
              iVar2 = _wcsicmp((wchar_t *)local_3c.n1._8_4_,L"UDP");
              if (iVar2 == 0) {
                iVar1 = FUN_00974ec2(local_5c.n1._8_4_,local_4c.n1._8_4_);
              }
            }
          }
        }
        VariantClear(&local_3c);
        VariantClear(&local_4c);
        VariantClear(&local_5c);
      }
    }
    VariantClear((VARIANTARG *)&local_2c.n2);
    FUN_00974397(&local_6c,local_1c,local_7c);
  }
  return iVar1;
}

