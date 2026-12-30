// FUN_0099d27b at 0099d27b

int FUN_0099d27b(ushort *param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (*param_1 == *param_2) {
    uVar1 = *(uint *)(param_1 + 3);
    uVar2 = *(uint *)(param_2 + 3);
    if ((*(uint *)(param_1 + 1) == *(uint *)(param_2 + 1)) && (uVar1 == uVar2)) {
      iVar3 = 0;
    }
    else if ((uVar2 < uVar1) ||
            ((uVar2 <= uVar1 && (*(uint *)(param_2 + 1) <= *(uint *)(param_1 + 1))))) {
      iVar3 = 1;
    }
    else {
      iVar3 = -1;
    }
  }
  else {
    iVar3 = (-(uint)(*param_1 < *param_2) & 0xfffffffe) + 1;
  }
  return iVar3;
}

