// FUN_00b7a730 at 00b7a730

uint __thiscall FUN_00b7a730(int param_1,int param_2)

{
  char cVar1;
  undefined1 *puVar2;
  char local_804 [1024];
  undefined1 local_404 [1024];
  
  puVar2 = local_404;
  HeapDestroy((HANDLE)0x400);
  FUN_00b7b78b(local_404,puVar2);
  if (param_2 == 0) {
    param_2 = param_1 + 4;
  }
  _sprintf(local_804,&DAT_0040e894,local_404,param_2);
  FUN_00b7414c(param_1 + 0x404U,local_804);
  cVar1 = FUN_00b7a640(local_804);
  return -(uint)(cVar1 != '\0') & param_1 + 0x404U;
}

