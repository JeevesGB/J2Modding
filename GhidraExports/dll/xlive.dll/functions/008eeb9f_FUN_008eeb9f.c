// FUN_008eeb9f at 008eeb9f

/* WARNING: Removing unreachable block (ram,0x008eebed) */

undefined4 __thiscall FUN_008eeb9f(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = 0;
    if (((*(char *)(param_1 + 0x12e) != '\0') && (iVar2 = FUN_008ee7e6(), -1 < iVar2)) &&
       (iVar2 = FUN_008ee884((char *)(param_1 + 0x12e)), iVar2 != 0)) {
      uVar1 = *(undefined4 *)(iVar2 + 0x1a0);
    }
    *param_2 = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}

