// FUN_0057c380 at 0057c380

uint FUN_0057c380(int param_1,int param_2)

{
  HLOCAL pvVar1;
  LPVOID pvVar2;
  uint uVar3;
  
  if (DAT_007a0c64 == (undefined4 *)0x0) {
    pvVar1 = LocalAlloc(0,4);
    if (pvVar1 == (HLOCAL)0x0) {
      DAT_007a0c64 = (undefined4 *)0x0;
    }
    else {
      DAT_007a0c64 = (undefined4 *)FUN_0057d600();
    }
  }
  pvVar2 = HeapAlloc((HANDLE)*DAT_007a0c64,0,param_1 + 4 + param_2);
  if (pvVar2 != (LPVOID)0x0) {
    uVar3 = (int)pvVar2 + param_2 + 3 & ~(param_2 - 1U);
    *(LPVOID *)(uVar3 - 4) = pvVar2;
    return uVar3;
  }
  return 0;
}

