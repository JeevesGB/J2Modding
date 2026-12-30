// FUN_008809c3 at 008809c3

undefined4 __fastcall FUN_008809c3(int *param_1)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  char cVar4;
  int *local_c;
  int *local_8;
  
  local_c = param_1;
  local_8 = param_1;
  iVar2 = Ordinal_651(param_1[0xb],0x84000006,&local_c,&local_8);
  if (iVar2 == 0) {
    iVar2 = param_1[9];
    uVar1 = param_1[10];
    DVar3 = GetTickCount();
    if (DVar3 - iVar2 <= uVar1) {
      return 1;
    }
    (**(code **)(*param_1 + 0x1c))(0x5b);
    return 1;
  }
  if ((-1 < (int)local_8) || (local_8 == (int *)0x80152003)) {
    (**(code **)(*param_1 + 0x18))();
    goto LAB_00880a36;
  }
  if (local_8 == (int *)0x80070525) {
LAB_00880a22:
    cVar4 = 'T';
  }
  else if (local_8 == (int *)0x80152002) {
    cVar4 = 'F';
  }
  else {
    if (local_8 == (int *)0x80152008) goto LAB_00880a22;
    cVar4 = ((local_8 == (int *)0x80152009) - 1U & 5) + 0x56;
  }
  (**(code **)(*param_1 + 0x1c))(cVar4);
LAB_00880a36:
  param_1[0xc] = 0;
  return 1;
}

