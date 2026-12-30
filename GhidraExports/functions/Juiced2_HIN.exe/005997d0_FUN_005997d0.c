// FUN_005997d0 at 005997d0

/* WARNING: Removing unreachable block (ram,0x0059981d) */

void __fastcall FUN_005997d0(int *param_1)

{
  char *pcVar1;
  int *local_14;
  
  pcVar1 = FUN_0042b375((undefined4 *)(*param_1 + 4),(undefined4 *)(*param_1 + 8),
                        (undefined4 *)(*param_1 + 0xc));
  FUN_005994d0((int *)(pcVar1 + 0x14));
  local_14 = param_1;
  if (pcVar1 != (char *)0x0) {
    local_14 = (int *)0x599839;
    FUN_0056e3b0((int)pcVar1);
  }
  local_14[1] = local_14[1] + -1;
  return;
}

