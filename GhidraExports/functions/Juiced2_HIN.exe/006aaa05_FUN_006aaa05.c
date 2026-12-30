// FUN_006aaa05 at 006aaa05

bool __fastcall FUN_006aaa05(void *param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)((int)param_1 + 0x20);
  cVar2 = FUN_006aa2a6(param_1);
  FUN_006aa700(param_1,iVar1,1);
  return cVar2 == '\x04';
}

