// ___wctomb_mt at 00b78fb8

/* Library Function - Single Match
    ___wctomb_mt
   
   Library: Visual Studio 2003 Release */

undefined1 * ___wctomb_mt(int param_1,undefined1 *param_2,ushort param_3)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 == (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    if (*(int *)(param_1 + 0x14) == 0) {
      if (param_3 < 0x100) {
        *param_2 = (char)param_3;
        return &DAT_00000001;
      }
    }
    else {
      puVar1 = OpenProcess(*(DWORD *)(param_1 + 4),0,(DWORD)&param_3);
      if (puVar1 != (undefined1 *)0x0) {
        return puVar1;
      }
    }
    puVar2 = (undefined4 *)FUN_00b799a4();
    *puVar2 = 0x2a;
    puVar1 = (undefined1 *)0xffffffff;
  }
  return puVar1;
}

