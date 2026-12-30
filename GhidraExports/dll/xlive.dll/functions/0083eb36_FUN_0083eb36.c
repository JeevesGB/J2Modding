// FUN_0083eb36 at 0083eb36

undefined4 __thiscall FUN_0083eb36(int param_1,undefined4 *param_2,byte *param_3)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  char cVar4;
  
  cVar4 = '\0';
  do {
    bVar2 = *(byte *)(param_1 + 0x27dc);
    *(char *)(param_1 + 0x27dc) = (char)((ulonglong)(bVar2 + 1) % 0xff);
    if (*(int *)(param_1 + 8 + (uint)bVar2 * 0x28) == 0) {
      piVar3 = *(int **)(param_1 + 8 + (uint)bVar2 * 0x28);
      iVar1 = param_1 + 4 + (uint)bVar2 * 0x28;
      *(undefined4 **)(iVar1 + 4) = param_2;
      if (param_2 != (undefined4 *)0x0) {
        (**(code **)*param_2)(iVar1 + 8);
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(iVar1 + 8);
      }
      *param_3 = bVar2;
      return 0;
    }
    cVar4 = cVar4 + '\x01';
  } while (cVar4 != -1);
  return 0x80500013;
}

