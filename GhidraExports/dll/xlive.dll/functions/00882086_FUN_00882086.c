// FUN_00882086 at 00882086

void __thiscall FUN_00882086(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  CHAR local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar1 = 0;
  if (*(uint *)(param_3 + 0x1e00) != 0) {
    piVar3 = (int *)(param_3 + 0x2c);
    do {
      if (*piVar3 != 0) {
        puVar2 = (undefined4 *)(uVar1 * 0x30 + param_3);
        if (puVar2 != (undefined4 *)0x0) {
          WideCharToMultiByte(0,0,(LPCWSTR)(puVar2 + 2),-1,local_1c,0x11,(LPCSTR)0x0,(LPBOOL)0x0);
          FUN_00881f98(param_2,*puVar2,puVar2[1],local_1c);
        }
        break;
      }
      uVar1 = uVar1 + 1;
      piVar3 = piVar3 + 0xc;
    } while (uVar1 < *(uint *)(param_3 + 0x1e00));
  }
  FUN_0045228a(param_1);
  return;
}

