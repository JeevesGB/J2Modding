// FUN_0088c310 at 0088c310

void __thiscall FUN_0088c310(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_218;
  int local_214;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_1[0x19] != 0) goto LAB_0088c455;
  if ((char)param_1[0x17] != '\0') {
    iVar1 = FUN_00509157(1,0,4);
    param_1[0x1e] = iVar1;
    iVar1 = FUN_0053bdeb(param_1[0x16],1,param_1 + 0x1c);
    if (iVar1 < 0) {
      (**(code **)(*param_1 + 0x30))(0x65b,0);
      goto LAB_0088c455;
    }
  }
  local_218 = 0;
  param_1[7] = param_2;
  param_1[8] = 1;
  param_1[0x10] = 1;
  local_214 = FUN_00506d48(0);
  if (-1 < local_214) {
    *(undefined1 *)((int)param_1 + 0x5d) = 1;
    iVar1 = (**(code **)(*param_1 + 0x40))();
    if (iVar1 == 0) {
LAB_0088c41d:
      if (-1 < local_214) {
        *param_3 = param_1[6];
        goto LAB_0088c455;
      }
    }
    else {
      local_214 = FUN_0087610f(param_1[0x20],0,local_210,0x104);
      if (-1 < local_214) {
        piVar3 = &local_218;
        uVar2 = (**(code **)(*param_1 + 0x44))(piVar3);
        local_214 = FUN_0093c158(local_210,iVar1,uVar2,piVar3);
        if (-1 < local_214) {
          local_214 = FUN_0093c3fa(param_1[6],local_218,(char)param_1[0x16]);
          goto LAB_0088c41d;
        }
      }
    }
  }
  if (local_218 != 0) {
    FUN_00945542(local_218);
  }
  (**(code **)(*param_1 + 0x30))(0,0);
LAB_0088c455:
  FUN_0045228a();
  return;
}

