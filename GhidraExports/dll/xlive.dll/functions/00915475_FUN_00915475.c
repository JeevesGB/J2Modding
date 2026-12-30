// FUN_00915475 at 00915475

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00915475(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_30 [5];
  code *local_1c;
  code *local_18;
  undefined4 local_14;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  ppwVar2 = local_30;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_30[3] = (wchar_t *)0x0;
  local_30[1] = L"XuiHtmlPresenter";
  local_30[2] = L"XuiElement";
  local_1c = FUN_00915439;
  local_18 = FUN_00913006;
  local_30[4] = 
  L"ﾋ譕诬၍痿謌！崐ೂ謀嗿\xec8b坖\xf08bŪ캋铨䂈樀弔쎋\xece8䐦謀ࡅ掃\fΉ䖋褌у䖋弐䎉师쉝\fﾋ譕菬೬噓\xf18b纃\x14瑗赇౞㮃甀匎揨䆔蔀࿀醌"
  ;
  local_14 = FUN_00910c63(local_10);
  iVar1 = FUN_00946b8f(local_30,&local_8);
  if (-1 < iVar1) {
    _DAT_00ab5adc = local_8;
    iVar1 = 0;
  }
  return iVar1;
}

