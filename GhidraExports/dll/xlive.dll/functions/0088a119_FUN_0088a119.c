// FUN_0088a119 at 0088a119

uint __thiscall FUN_0088a119(int param_1,int *param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*(int *)(param_1 + 0x10c4) != 1) {
    uVar2 = 0;
    goto LAB_0088a1e4;
  }
  iVar3 = FUN_00889e93(*(undefined4 *)(*(int *)(param_1 + 0x28) + 4));
  if (((*param_2 != 0) || (iVar3 == -1)) ||
     (puVar4 = (undefined4 *)FUN_0088a4c0(iVar3), puVar4 == (undefined4 *)0x0)) {
    uVar2 = 0;
    goto LAB_0088a1e4;
  }
  cVar1 = *(char *)(puVar4 + 10);
  if (cVar1 == '\x03') {
    uVar2 = FUN_0088139d(puVar4,0,0);
LAB_0088a1a3:
    if (((uVar2 == 0) || (uVar2 == 0x3e5)) && (FUN_0087d02c(0), uVar2 == 0x3e5)) {
      uVar2 = 0;
    }
    else if (0 < (int)uVar2) goto LAB_0088a1c7;
  }
  else {
    if (cVar1 == '\x02') {
      uVar2 = FUN_00880d4a(*puVar4,puVar4[1],0);
      goto LAB_0088a1a3;
    }
    if (cVar1 != '\x04') {
      uVar2 = FUN_00880b60(puVar4,0);
      goto LAB_0088a1a3;
    }
    uVar2 = 0x3eb;
LAB_0088a1c7:
    uVar2 = uVar2 & 0xffff | 0x80070000;
  }
  *param_3 = 1;
LAB_0088a1e4:
  *(undefined4 *)(param_1 + 0x10c4) = 0;
  return uVar2;
}

