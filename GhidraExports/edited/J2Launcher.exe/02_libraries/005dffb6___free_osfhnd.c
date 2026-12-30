// __free_osfhnd at 005dffb6

/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((uint)param_1 < DAT_00ad40a0) {
    iVar3 = (param_1 & 0x1fU) * 0x24;
    piVar1 = (int *)((&PTR_DAT_00ad40c0)[param_1 >> 5] + iVar3);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      if (DAT_00ae9414 == 1) {
        if (param_1 == 0) {
          uVar4 = 0xfffffff6;
        }
        else if (param_1 == 1) {
          uVar4 = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_005e0012;
          uVar4 = 0xfffffff4;
        }
        (*DAT_00cc7586)(uVar4,0);
      }
LAB_005e0012:
      *(undefined4 *)((&PTR_DAT_00ad40c0)[param_1 >> 5] + iVar3) = 0xffffffff;
      return 0;
    }
  }
  puVar2 = (undefined4 *)FUN_005dcc34();
  *puVar2 = 9;
  puVar2 = (undefined4 *)FUN_005dcc3d();
  *puVar2 = 0;
  return -1;
}

