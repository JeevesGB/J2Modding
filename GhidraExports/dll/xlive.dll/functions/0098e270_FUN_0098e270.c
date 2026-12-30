// FUN_0098e270 at 0098e270

void __thiscall FUN_0098e270(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 local_188;
  undefined1 local_184 [3];
  byte bStack_181;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_188 = 0;
  if ((*param_1 == param_3) && (param_1[1] == param_4)) {
    piVar1 = param_1 + 2;
    FUN_0053bdeb(param_1[4],6,piVar1);
    iVar2 = FUN_0053c1fb(param_1[4]);
    *(bool *)(param_1 + 5) = iVar2 != 0;
    FUN_0098d2ed(0);
    if ((*piVar1 != 0 || param_1[3] != 0) && ((char)param_1[5] == '\0')) {
      iVar2 = FUN_0098d224(2);
      if (iVar2 != 0) {
        FUN_009781db(*piVar1,param_1[3],*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
      }
    }
  }
  else {
    param_1[4] = param_2;
    *param_1 = param_3;
    param_1[1] = param_4;
    FUN_0053bdeb(param_2,6,param_1 + 2);
    iVar2 = FUN_0053c1fb(param_1[4]);
    *(bool *)(param_1 + 5) = iVar2 != 0;
    iVar2 = FUN_0053d94f(param_3,param_4,local_184,0);
    if (iVar2 == 0) {
      *(byte *)(param_1 + 7) = bStack_181 >> 6 & 1;
    }
    if ((char)param_1[5] == '\0') {
      FUN_0098e100();
      FUN_0098e1ef(1);
      local_188 = 1;
    }
  }
  FUN_00986ffd(local_188,1,local_188);
  *(undefined1 *)(param_1 + 0x2b) = 1;
  FUN_0045228a();
  return;
}

