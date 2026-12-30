// FUN_004ca594 at 004ca594

int FUN_004ca594(void)

{
  uint in_EAX;
  
  if (in_EAX <= DAT_00798b40) {
    return 0;
  }
  if (DAT_00798d30 + -1 + DAT_00798b40 <= in_EAX) {
    return DAT_00798d30 + -1;
  }
  return in_EAX - DAT_00798b40;
}

