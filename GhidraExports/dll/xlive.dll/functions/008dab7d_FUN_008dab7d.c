// FUN_008dab7d at 008dab7d

void FUN_008dab7d(void *param_1)

{
  if (*(int *)((int)param_1 + 0x30) != 0) {
    FUN_005431b5(*(int *)((int)param_1 + 0x30));
  }
  memset(param_1,0,0x998);
  *(undefined2 *)((int)param_1 + 10) = 0xffff;
  return;
}

