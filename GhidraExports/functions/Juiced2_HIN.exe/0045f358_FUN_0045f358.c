// FUN_0045f358 at 0045f358

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0045f358(int param_1,float *param_2,int *param_3,int param_4)

{
  float fVar1;
  
  *param_3 = param_1;
  if (param_1 == 2) {
    if (param_4 == 4) {
      param_3[0xd] = (int)(*param_2 * 0.7 + 0.3);
    }
    else if (param_4 == 5) {
      fVar1 = *param_2;
      param_3[0xe] = (int)(fVar1 * 48.0 + 100.0);
      param_3[0xf] = (int)(fVar1 * 0.65);
    }
  }
  else if (param_1 == 3) {
    param_3[10] = (int)(*param_2 * _DAT_007a634c + _DAT_007987f4);
  }
  else if (param_1 == 5) {
    param_3[0x11] = (int)(*param_2 * DAT_0078badc + _DAT_007737c0);
  }
  return;
}

