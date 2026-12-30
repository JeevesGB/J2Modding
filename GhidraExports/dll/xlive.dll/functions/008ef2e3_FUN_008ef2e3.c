// FUN_008ef2e3 at 008ef2e3

/* WARNING: Removing unreachable block (ram,0x008ef41c) */

void __thiscall
FUN_008ef2e3(int param_1,ulong *param_2,ulong *param_3,ulong *param_4,int param_5,void *param_6,
            uint param_7)

{
  int iVar1;
  ulong uVar2;
  undefined4 *puVar3;
  int local_8;
  
  local_8 = 0;
  if (((((param_2 != (ulong *)0x0) && (param_3 != (ulong *)0x0)) && (param_4 != (ulong *)0x0)) &&
      ((param_5 != 0 && (param_6 != (void *)0x0)))) && (param_7 != 0)) {
    *param_2 = 0;
    *param_3 = 0;
    memset(param_4,0,param_5 << 2);
    memset(param_6,0,param_7 << 2);
    iVar1 = FUN_008ee7e6();
    if ((-1 < iVar1) && (iVar1 = FUN_008ee884(param_1 + 0x12e), iVar1 != 0)) {
      if (*(char *)(iVar1 + 0x1b0) != '\0') {
        uVar2 = inet_addr((char *)(iVar1 + 0x1b0));
        *param_2 = uVar2;
      }
      if (*(char *)(iVar1 + 0x1c0) != '\0') {
        uVar2 = inet_addr((char *)(iVar1 + 0x1c0));
        *param_3 = uVar2;
        if (uVar2 == 0xffffffff) {
          *param_3 = 0;
        }
      }
      if (*(char *)(iVar1 + 0x1d8) != '\0') {
        uVar2 = inet_addr((char *)(iVar1 + 0x1d8));
        *param_4 = uVar2;
      }
      iVar1 = FUN_008eea61(&local_8);
      if (-1 < iVar1) {
        puVar3 = (undefined4 *)(local_8 + 0x10c);
        param_4 = (ulong *)0x0;
        if (param_7 != 0) {
          do {
            if ((puVar3 == (undefined4 *)0x0) || (*(char *)(puVar3 + 1) == '\0')) break;
            uVar2 = inet_addr((char *)(puVar3 + 1));
            *(ulong *)((int)param_6 + (int)param_4 * 4) = uVar2;
            if (uVar2 != 0) {
              param_4 = (ulong *)((int)param_4 + 1);
            }
            puVar3 = (undefined4 *)*puVar3;
          } while (param_4 < param_7);
        }
      }
    }
  }
  FUN_008caa29(local_8);
  return;
}

