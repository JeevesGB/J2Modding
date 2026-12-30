// FUN_004683ce at 004683ce

undefined * __fastcall FUN_004683ce(int param_1)

{
  int in_EAX;
  
  if (in_EAX < 0) {
    return &DAT_00774e70;
  }
  return *(undefined **)(param_1 + 0x3e0 + in_EAX * 8);
}

