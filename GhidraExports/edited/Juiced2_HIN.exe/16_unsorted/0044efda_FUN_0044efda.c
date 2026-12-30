// FUN_0044efda at 0044efda

void FUN_0044efda(void)

{
  float in_XMM1_Da;
  float in_XMM2_Da;
  
  if ((in_XMM2_Da <= 0.0) || (in_XMM1_Da <= 0.0)) {
    if ((in_XMM2_Da < 0.0) && (0.0 < in_XMM1_Da)) {
      return;
    }
    if ((in_XMM2_Da <= 0.0) || (0.0 <= in_XMM1_Da)) {
      if ((in_XMM2_Da < 0.0) && (in_XMM1_Da < 0.0)) {
        return;
      }
      return;
    }
  }
  return;
}

