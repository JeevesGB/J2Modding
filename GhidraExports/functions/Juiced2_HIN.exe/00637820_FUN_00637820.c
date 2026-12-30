// FUN_00637820 at 00637820

void __thiscall FUN_00637820(void *this,undefined4 param_1)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = IJETParser::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = IJETParser::vftable;
  unaff_ESI[5] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[2] = param_1;
  unaff_ESI[10] = 0;
  unaff_ESI[3] = this;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  if (this != (void *)0x0) {
    (**(code **)(*(int *)this + 4))(unaff_ESI + 8,0);
  }
  return;
}

