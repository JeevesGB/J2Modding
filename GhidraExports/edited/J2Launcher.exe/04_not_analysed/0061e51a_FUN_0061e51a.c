// FUN_0061e51a at 0061e51a

uint __thiscall FUN_0061e51a(int param_1,int param_2)

{
  char cVar1;
  char local_804 [1024];
  undefined1 local_404 [1024];
  
  (*DAT_00cc75f2)(0x400,local_404);
  FUN_004768d7(local_404);
  if (param_2 == 0) {
    param_2 = param_1 + 4;
  }
  _sprintf(local_804,s__s__s_00c6315c,local_404,param_2);
  FUN_005d8620(param_1 + 0x404U,local_804);
  cVar1 = FUN_0061e423(local_804);
  return -(uint)(cVar1 != '\0') & param_1 + 0x404U;
}

