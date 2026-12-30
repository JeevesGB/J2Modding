// FUN_00974f71 at 00974f71

void FUN_00974f71(undefined4 *param_1)

{
  if ((BSTR)*param_1 != (BSTR)0x0) {
    SysFreeString((BSTR)*param_1);
    *param_1 = 0;
  }
  return;
}

