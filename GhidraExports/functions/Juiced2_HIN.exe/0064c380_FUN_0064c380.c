// FUN_0064c380 at 0064c380

void FUN_0064c380(void)

{
  int *this;
  int unaff_EDI;
  float fVar1;
  float local_1c;
  float local_18;
  float local_14;
  int local_10 [3];
  
  local_1c = *(float *)(unaff_EDI + 300);
  *(undefined4 *)(unaff_EDI + 0x148) = 0x447a0000;
  fVar1 = *(float *)(unaff_EDI + 0x13c) * 1.12;
  *(undefined4 *)(unaff_EDI + 0x140) = 0x42d17084;
  *(float *)(unaff_EDI + 0x14c) = fVar1;
  *(float *)(unaff_EDI + 0x144) = fVar1 * 0.10471976;
  if (local_1c == 0.0) {
    local_1c = 0.0;
  }
  else if (*(float *)(unaff_EDI + 0x138) == 0.0) {
    local_1c = 0.0 / local_1c;
  }
  else {
    local_1c = ((*(float *)(unaff_EDI + 0x134) / *(float *)(unaff_EDI + 0x138)) * 7120.756) /
               local_1c;
  }
  this = (int *)(unaff_EDI + 0x150);
  if (*(int *)(unaff_EDI + 0x154) != 0) {
    FUN_0056ff50(this,*(int *)(*this + 4));
    *(int *)(*this + 8) = *this;
    *(undefined4 *)(*this + 4) = 0;
    *(int *)(*this + 0xc) = *this;
    *(undefined4 *)(unaff_EDI + 0x154) = 0;
  }
  local_18 = 0.0;
  local_14 = 0.0;
  FUN_0066f7b0(this,local_10,&local_18);
  local_18 = *(float *)(unaff_EDI + 0x148);
  local_14 = 0.7;
  FUN_0066f7b0(this,local_10,&local_18);
  local_18 = *(float *)(unaff_EDI + 0x130);
  local_14 = 1.0;
  FUN_0066f7b0(this,local_10,&local_18);
  local_18 = *(float *)(unaff_EDI + 0x138);
  local_14 = local_1c;
  FUN_0066f7b0(this,local_10,&local_18);
  local_18 = *(float *)(unaff_EDI + 0x14c);
  local_14 = (float)DAT_00768990;
  FUN_0066f7b0(this,local_10,&local_18);
  return;
}

