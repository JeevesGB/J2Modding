// FUN_009cd83d at 009cd83d

int __thiscall FUN_009cd83d(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = (int *)0x0;
  iVar2 = FUN_009cd6dd(param_2,param_3,L"categories",&local_8,&local_c);
  piVar1 = local_c;
  if (-1 < iVar2) {
    uVar3 = 0;
    piVar4 = local_c;
    if (local_8 != 0) {
      do {
        if (*piVar4 == 4000) {
          iVar2 = FUN_009c9652(param_1 + 0x24,local_c[uVar3 * 3 + 2]);
          break;
        }
        uVar3 = uVar3 + 1;
        piVar4 = piVar4 + 3;
      } while (uVar3 < local_8);
    }
    if (piVar1 != (int *)0x0) {
      FUN_009cd596(3);
    }
  }
  return iVar2;
}

