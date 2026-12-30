// __set_osfhnd at 005dff3a

/* Library Function - Single Match
    __set_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __set_osfhnd(int param_1,intptr_t param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((uint)param_1 < DAT_00ad40a0) {
    iVar2 = (param_1 & 0x1fU) * 0x24;
    if (*(int *)((&PTR_DAT_00ad40c0)[param_1 >> 5] + iVar2) == -1) {
      if (DAT_00ae9414 == 1) {
        if (param_1 == 0) {
          uVar3 = 0xfffffff6;
        }
        else if (param_1 == 1) {
          uVar3 = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_005dff93;
          uVar3 = 0xfffffff4;
        }
        (*DAT_00cc7586)(uVar3,param_2);
      }
LAB_005dff93:
      *(intptr_t *)((&PTR_DAT_00ad40c0)[param_1 >> 5] + iVar2) = param_2;
      return 0;
    }
  }
  puVar1 = (undefined4 *)FUN_005dcc34();
  *puVar1 = 9;
  puVar1 = (undefined4 *)FUN_005dcc3d();
  *puVar1 = 0;
  return -1;
}

