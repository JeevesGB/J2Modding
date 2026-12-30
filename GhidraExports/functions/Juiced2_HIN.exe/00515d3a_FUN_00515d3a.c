// FUN_00515d3a at 00515d3a

void __fastcall FUN_00515d3a(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x24);
  FUN_004ffdc2(piVar1,(char *)(param_1 + 0x2c));
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_00559000(*(int *)(param_1 + 0x1c),piVar1);
  }
  else {
    FUN_00559280(*(int *)(param_1 + 0x1c),piVar1);
  }
  return;
}

