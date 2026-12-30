// FUN_004d79f6 at 004d79f6

HRESULT FUN_004d79f6(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  HRESULT HVar2;
  int *local_8;
  
  local_8 = (int *)0x0;
  HVar2 = CoCreateInstance((IID *)&LAB_004522ac,(LPUNKNOWN)0x0,1,(IID *)&DAT_0045229c,&local_8);
  if (-1 < HVar2) {
    HVar2 = FUN_004d7851(local_8,L"SelectionLanguage",L"XPath");
    if (-1 < HVar2) {
      HVar2 = FUN_004d7851(local_8,L"SelectionNamespaces",param_1);
      piVar1 = local_8;
      if (-1 < HVar2) {
        local_8 = (int *)0x0;
        *param_2 = piVar1;
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return HVar2;
}

