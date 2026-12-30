// FUN_0097407c at 0097407c

int FUN_0097407c(int *param_1,wchar_t *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  VARIANTARG local_28;
  undefined4 local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  wchar_t *local_8;
  
  local_14 = (int *)0x0;
  iVar2 = (**(code **)(*param_1 + 0x2c))(param_1,&local_14);
  if (iVar2 == 0) {
    local_10 = (int *)0x0;
    iVar2 = (**(code **)(*local_14 + 0x20))(local_14,&local_10);
    if (iVar2 == 0) {
      local_c = (int *)0x0;
      iVar2 = (**(code **)*local_10)(local_10,&DAT_004c907c,&local_c);
      if (iVar2 == 0) {
        bVar1 = false;
        while (!bVar1) {
          VariantInit(&local_28);
          local_18 = 0;
          iVar2 = (**(code **)(*local_c + 0xc))(local_c,1,&local_28,&local_18);
          if (iVar2 != 0) break;
          param_1 = (int *)0x0;
          iVar3 = (*(code *)**(undefined4 **)local_28.n1._8_4_)
                            (local_28.n1._8_4_,&DAT_004c903c,&param_1);
          if (iVar3 == 0) {
            local_8 = (wchar_t *)0x0;
            iVar3 = (**(code **)(*param_1 + 0x38))(param_1,&local_8);
            if (iVar3 == 0) {
              iVar3 = _wcsicmp(param_2,local_8);
              if (iVar3 == 0) {
                (**(code **)(*param_1 + 4))(param_1);
                *param_3 = param_1;
                bVar1 = true;
              }
              SysFreeString(local_8);
            }
            (**(code **)(*param_1 + 8))(param_1);
          }
          VariantClear(&local_28);
        }
        (**(code **)(*local_c + 8))(local_c);
      }
      (**(code **)(*local_10 + 8))(local_10);
    }
    (**(code **)(*local_14 + 8))(local_14);
  }
  return iVar2;
}

