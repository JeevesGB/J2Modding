// FUN_0095e52d at 0095e52d

void __thiscall FUN_0095e52d(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  undefined1 local_50 [20];
  undefined1 local_3c [52];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 != -1) {
    param_1[1] = param_1[1] | 8;
    iVar3 = FUN_00939b2b(*param_1,param_2,param_2,param_3,1,0);
    if (iVar3 < 0) goto LAB_0095e610;
  }
  FUN_0090f5b7(0x7f1);
  piVar1 = param_1 + 4;
  if (*piVar1 != 0) {
    if ((*(byte *)(param_1 + 1) & 0x20) == 0) {
      FUN_00942c3e(*piVar1,0);
    }
    FUN_009424db(*piVar1,local_50);
  }
  FUN_00959d82(local_3c,L"Tab%u",param_1[3] + 1);
  *piVar1 = 0;
  FUN_00939082(*param_1,local_3c,piVar1);
  if (*piVar1 != 0) {
    FUN_00942c3e(*piVar1,1);
    if (param_4 != 0) {
      iVar3 = FUN_0093ad3d(*param_1);
      uVar4 = 1;
      if (iVar3 == 0) {
        uVar2 = 0xff;
      }
      else {
        uVar2 = FUN_009386f7(iVar3);
      }
      FUN_0093bef1(*piVar1,uVar2,uVar4);
    }
    FUN_0090f5b7(0x7f0);
    FUN_009424db(*piVar1,extraout_ECX);
  }
LAB_0095e610:
  FUN_0045228a();
  return;
}

