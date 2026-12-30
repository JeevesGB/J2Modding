// FUN_00b7a6ab at 00b7a6ab

uint __thiscall FUN_00b7a6ab(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  char local_804 [1024];
  LONG local_404 [256];
  
  uVar2 = 0x400;
  InterlockedDecrement(local_404);
  FUN_00b7b78b(local_404,uVar2);
  if (param_2 == 0) {
    param_2 = param_1 + 4;
  }
  _sprintf(local_804,&DAT_0040e894,local_404,param_2);
  FUN_00b7414c(param_1 + 0x404U,local_804);
  cVar1 = FUN_00b7a640(local_804);
  return -(uint)(cVar1 != '\0') & param_1 + 0x404U;
}

