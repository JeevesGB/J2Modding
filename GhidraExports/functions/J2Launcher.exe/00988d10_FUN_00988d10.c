// FUN_00988d10 at 00988d10

int __thiscall FUN_00988d10(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_8;
  
  iVar2 = 0;
  local_8 = 0;
  if (*(ushort *)(param_1[9] + 6) != 0) {
    piVar3 = (int *)param_1[10];
    do {
      if ((*(byte *)(*piVar3 + 0x24) & 0x20) != 0) {
        iVar1 = *(int *)(((int *)param_1[10])[iVar2] + 0x10);
        iVar2 = *(int *)(iVar2 * 4 + param_1[0xb]);
        local_8 = FUN_00989580(iVar1,iVar2,0);
        iVar2 = FUN_00988c99(iVar2,iVar2 + iVar1,param_2);
        if (iVar2 != 0) {
          return iVar2;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1[9] + 6));
  }
  *(undefined4 *)(param_2 + 0x14) = *param_1;
  *(undefined4 *)(param_2 + 0x10) = local_8;
  return 0;
}

