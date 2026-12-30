// FUN_00b83068 at 00b83068

void * __thiscall FUN_00b83068(void *param_1,uint param_2)

{
  FUN_00b82f08();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

