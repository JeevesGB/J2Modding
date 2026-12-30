// FUN_00c038ce at 00c038ce

void FUN_00c038ce(uint param_1)

{
  (*(code *)0xcb2e2)(*(int *)(&DAT_00421f40 + ((int)param_1 >> 5) * 4) + 0xc +
                     (param_1 & 0x1f) * 0x24);
  return;
}

