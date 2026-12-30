// FUN_004c802a at 004c802a

bool FUN_004c802a(int param_1)

{
  int *piVar1;
  bool bVar2;
  
  if (param_1 == -1) {
    bVar2 = false;
  }
  else {
    piVar1 = FUN_004c3aef(param_1);
    bVar2 = piVar1 != DAT_007a92a4;
  }
  return bVar2;
}

