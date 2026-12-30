// FUN_009a0808 at 009a0808

undefined4 __thiscall FUN_009a0808(int *param_1,uint *param_2,char param_3)

{
  uint uVar1;
  
  if ((*param_1 != 0) && (param_1[1] + 4U <= (uint)param_1[2])) {
    uVar1 = *(uint *)(*param_1 + param_1[1]);
    *param_2 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    if (param_3 != '\0') {
      param_1[1] = param_1[1] + 4;
    }
    return 1;
  }
  return 0;
}

