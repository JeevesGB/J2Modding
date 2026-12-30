// FUN_00952409 at 00952409

int FUN_00952409(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_2c [4];
  code *local_1c;
  code *local_18;
  code *local_14;
  undefined4 local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  
  ppwVar2 = local_2c;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_2c[1] = L"XuiMultilineEdit";
  local_2c[2] = L"XuiControl";
  local_2c[3] = 
  L"[element]|Caret|XuiCaret;[element][default]|Text|XuiTextPresenter;[element][default]|ScrollLeft|XuiScrollEnd;[element][default]|ScrollRight|XuiScrollEnd;[element][default]|ScrollUp|XuiScrollEnd;[element][default]|ScrollDown|XuiScrollEnd;[element][default]|ScrollBarV|XuiScrollBar;[element][default]|ScrollBarH|XuiScrollBar;[element]|Lang1|XuiLabel;[element]|Lang2|XuiLabel;"
  ;
  local_18 = FUN_009518cb;
  local_14 = FUN_00951904;
  local_1c = FUN_00952109;
  local_10 = FUN_0095191d(local_c);
  local_8 = 0;
  iVar1 = FUN_00946b8f(local_2c,&DAT_00ab6260);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

