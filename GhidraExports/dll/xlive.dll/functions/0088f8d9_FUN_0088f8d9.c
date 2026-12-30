// FUN_0088f8d9 at 0088f8d9

int __thiscall FUN_0088f8d9(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)(param_1 + 0x41c);
  iVar2 = FUN_00878f46(*(undefined4 *)(param_1 + 0x410),puVar1);
  if (-1 < iVar2) {
    if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
      iVar2 = (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1,DAT_00a799b4[0x16]);
    }
    else {
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x14))((int *)*puVar1,*param_2);
    }
    if (-1 < iVar2) {
      piVar3 = DAT_00a799b4 + 0x28;
      if ((char)DAT_00a799b4[0x6a] == '\0') {
        piVar3 = (int *)0x0;
      }
      iVar2 = FUN_009c7985(DAT_00a799b4[0x16],*(undefined4 *)(param_1 + 0x40c),1,1,1,1,piVar3);
      if (-1 < iVar2) {
        (**(code **)(*DAT_00a799b4 + 4))(9);
        FUN_0094a43a(*(undefined4 *)(param_1 + 4),0,0xfa);
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}

