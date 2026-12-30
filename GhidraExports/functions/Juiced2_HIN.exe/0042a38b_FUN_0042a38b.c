// FUN_0042a38b at 0042a38b

undefined4 * __thiscall FUN_0042a38b(void *this,undefined4 *param_1)

{
  short *psVar1;
  short *psVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 8) = 0;
  psVar1 = (short *)param_1[1];
  psVar2 = (short *)*param_1;
  if (psVar2 <= psVar1) {
    *(undefined4 *)((int)this + 4) = 0;
    FUN_0040c864((int)psVar1 - (int)psVar2 >> 1);
    for (; (psVar2 != psVar1 && (*psVar2 != 0)); psVar2 = psVar2 + 1) {
      FUN_0040c824(*psVar2);
    }
    FUN_0040c824(0);
  }
  return this;
}

