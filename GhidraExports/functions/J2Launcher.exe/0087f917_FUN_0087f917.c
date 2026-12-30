// FUN_0087f917 at 0087f917

bool __thiscall FUN_0087f917(int param_1,char *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  short **ppsVar5;
  undefined1 **ppuVar6;
  undefined1 *apuStack_86c [3];
  undefined1 local_430 [1024];
  short *local_30 [6];
  short local_18 [2];
  wchar_t *local_14;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  local_8 = param_1;
  _memset(local_430,0,0x400);
  _strlen(param_2);
  (*DAT_00cc756e)();
  apuStack_86c[2] = local_430;
  apuStack_86c[1] = (undefined1 *)0x87f979;
  FUN_0087f813();
  apuStack_86c[2] = (undefined1 *)0x87f99a;
  _swprintf((wchar_t *)(param_1 + 0x20),(wchar_t *)(param_1 + 0x820));
  local_14 = (wchar_t *)(param_1 + 0x20);
  sVar3 = FUN_005dcc1e();
  local_30[1] = (short *)0x0;
  local_30[4] = (short *)0x0;
  local_30[5] = (short *)0x0;
  local_18[0] = sVar3 << 1;
  local_30[0] = (short *)0x18;
  local_30[3] = (short *)0x40;
  local_30[2] = local_18;
  ppsVar5 = local_30;
  ppuVar6 = apuStack_86c;
  for (iVar4 = 6; iVar2 = local_8, iVar4 != 0; iVar4 = iVar4 + -1) {
    *ppuVar6 = (undefined1 *)*ppsVar5;
    ppsVar5 = ppsVar5 + 1;
    ppuVar6 = ppuVar6 + 1;
  }
  iVar4 = FUN_0087f79b();
  if (iVar4 != 0) {
    apuStack_86c[1] = (undefined1 *)0x0;
    apuStack_86c[0] = (undefined1 *)0x80;
    piVar1 = (int *)(iVar2 + 0x8a0);
    apuStack_86c[2] = (undefined1 *)(-(uint)(param_3 != 0) & 2);
    iVar4 = (**(code **)(iVar2 + 0x1c))(piVar1,0x40000000,local_30,local_10,0);
    if ((iVar4 == 0) && ((local_c == 2 || (local_c == 0)))) {
      return *piVar1 != 0;
    }
    (**(code **)(iVar2 + 0x18))(*piVar1);
  }
  return false;
}

