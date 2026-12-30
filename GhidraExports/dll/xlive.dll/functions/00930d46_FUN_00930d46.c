// FUN_00930d46 at 00930d46

bool FUN_00930d46(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = param_1;
  bVar3 = true;
  if ((*(byte *)(param_1 + 0x10c) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x5c) & 0x800) == 0) goto LAB_00930d77;
  }
  else if ((*(uint *)(param_1 + 0x5c) & 0x300) != 0x300) goto LAB_00930d77;
  bVar3 = false;
LAB_00930d77:
  FUN_0092f076(param_1,&param_1,4);
  if (bVar3) {
    iVar2 = FUN_00930ce2(&param_1);
    bVar3 = iVar2 != *(int *)(iVar1 + 0x100);
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}

