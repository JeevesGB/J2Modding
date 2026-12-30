// ___wctomb_mt at 00b18056

/* Library Function - Single Match
    ___wctomb_mt
   
   Library: Visual Studio 2003 Release */

int ___wctomb_mt(int param_1,undefined1 *param_2,ushort param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = param_2;
  if (param_2 == (undefined1 *)0x0) {
    iVar2 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x14) == 0) {
      if (param_3 < 0x100) {
        *param_2 = (char)param_3;
        return 1;
      }
    }
    else {
      param_2 = (undefined1 *)0x0;
      iVar2 = (*(code *)0x90c3c95f)
                        (*(undefined4 *)(param_1 + 4),0,&param_3,1,puVar1,
                         *(undefined4 *)(param_1 + 0x28),0,&param_2);
      if ((iVar2 != 0) && (param_2 == (undefined1 *)0x0)) {
        return iVar2;
      }
    }
    puVar3 = (undefined4 *)FUN_00b15400();
    *puVar3 = 0x2a;
    iVar2 = -1;
  }
  return iVar2;
}

