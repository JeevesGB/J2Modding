// FUN_008601b0 at 008601b0

void FUN_008601b0(void *param_1,void *param_2,void *param_3)

{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x1050)) {
    memcpy(param_1,param_3,0x1050);
  }
  return;
}

