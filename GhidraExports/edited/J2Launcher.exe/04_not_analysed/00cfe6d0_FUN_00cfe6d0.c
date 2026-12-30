// FUN_00cfe6d0 at 00cfe6d0

void FUN_00cfe6d0(void)

{
  char cVar1;
  char *pcVar2;
  undefined3 uVar3;
  char extraout_CL;
  
  pcVar2 = (char *)thunk_FUN_00df5014(0xcfe6da);
  uVar3 = (undefined3)((uint)pcVar2 >> 8);
  cVar1 = (char)pcVar2 + *pcVar2;
  pcVar2 = (char *)CONCAT31(uVar3,cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  cVar1 = cVar1 + extraout_CL;
  pcVar2 = (char *)CONCAT31(uVar3,cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  return;
}

