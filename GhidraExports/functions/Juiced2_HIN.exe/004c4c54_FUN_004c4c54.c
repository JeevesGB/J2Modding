// FUN_004c4c54 at 004c4c54

void __cdecl FUN_004c4c54(int *param_1)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  int *piVar3;
  
  iVar1 = *param_1;
  bVar2 = FUN_004c6e30();
  if (CONCAT31(extraout_var,bVar2) == 0) {
    if (*param_1 == 0xc) {
      DAT_007a09f0 = param_1[3];
      return;
    }
  }
  else if (iVar1 == 0xc) {
    if (*param_1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = param_1 + 1;
    }
    DAT_00772fe0 = *piVar3;
    DAT_00772fdc = piVar3[1];
  }
  else {
    DAT_00772fe0 = -1;
    DAT_00772fdc = 0x41200000;
  }
  DAT_007a09f0 = 0;
  return;
}

