// FUN_004f9444 at 004f9444

int __thiscall
FUN_004f9444(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,uint *param_7)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  puVar2 = param_7;
  if (param_7 == (uint *)0x0) {
    iVar4 = -0x3ffb2efc;
  }
  else {
    param_7 = (uint *)*param_7;
    iVar4 = FUN_004f9136(param_2,param_3,param_4,param_5,param_6,&param_7);
    uVar3 = (uint)param_7;
    if (iVar4 == 0) {
      uVar1 = *puVar2;
      if ((uVar1 < param_7) && (param_5 != 0)) {
        iVar4 = -0x3ffb2ef9;
      }
      else {
        if (param_5 != 0) {
          param_6 = param_6 + (int)param_7;
        }
        param_7 = (uint *)(uVar1 - (int)param_7);
        iVar4 = FUN_004f9357(param_5,param_6,&param_7);
        *puVar2 = (int)param_7 + uVar3;
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
      }
    }
  }
  return iVar4;
}

