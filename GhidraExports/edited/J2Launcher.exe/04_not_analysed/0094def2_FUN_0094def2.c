// FUN_0094def2 at 0094def2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0094def2(double *param_1,int param_2,double param_3,double param_4,double param_5)

{
  double dVar1;
  void *_Memory;
  void *pvVar2;
  int iVar3;
  float10 fVar4;
  double dVar5;
  code *in_stack_00000040;
  int in_stack_00000068;
  char local_6bc [1024];
  char local_2bc [128];
  char local_23c [512];
  double local_3c;
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  int local_1c;
  undefined8 local_18;
  undefined8 local_10;
  uint local_8;
  
  _Memory = _malloc(param_2 << 3);
  local_10._4_4_ = _Memory;
  pvVar2 = _malloc(param_2 << 3);
  local_34 = (double)CONCAT44(pvVar2,(undefined4)local_34);
  local_3c = 0.0;
  local_1c = 0;
  local_18 = (double)(ulonglong)(uint)local_18;
  local_8 = 0;
  _sprintf(local_23c,&DAT_00c7007c);
  local_2c._4_4_ = 0;
  if (0 < param_2) {
    iVar3 = (int)local_34._4_4_ - (int)param_1;
    local_24 = (double)CONCAT44((int)local_10._4_4_ - (int)param_1,(undefined4)local_24);
    do {
      fVar4 = (float10)FUN_0094dae4();
      *(double *)(iVar3 + (int)param_1) = (double)fVar4;
      local_2c._4_4_ = local_2c._4_4_ + 1;
      *(double *)(local_24._4_4_ + (int)param_1) = (double)((float10)*param_1 - fVar4);
      param_1 = param_1 + 1;
      _Memory = local_10._4_4_;
    } while (local_2c._4_4_ < param_2);
  }
  iVar3 = 0;
  if (0 < param_2) {
    do {
      dVar5 = _fabs(*(double *)((int)_Memory + iVar3 * 8));
      if (_DAT_00c8f060 < dVar5) {
        local_18 = (double)CONCAT44(local_18._4_4_ + 1,(uint)local_18);
        *(undefined8 *)((int)_Memory + iVar3 * 8) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  local_2c = (double)param_2;
  local_18 = (double)local_18._4_4_ / local_2c;
  fVar4 = (float10)FUN_0094dcec();
  local_24 = (double)fVar4;
  iVar3 = 0;
  if (0 < param_2) {
    local_10 = local_24 * _DAT_00c86030;
    do {
      dVar5 = _fabs(*(double *)((int)_Memory + iVar3 * 8));
      if (local_10 < dVar5) {
        local_1c = local_1c + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  local_10 = (double)local_1c / local_2c;
  if (param_5 <= local_24) {
    local_8 = 1;
    FUN_0046f67b();
  }
  if (param_3 <= local_10) {
    local_8 = local_8 | 2;
    FUN_0046f67b(local_23c);
  }
  if (param_4 <= local_18) {
    local_8 = local_8 | 4;
    FUN_0046f67b(local_23c);
  }
  pvVar2 = local_34._4_4_;
  if ((in_stack_00000068 != 2) && (199 < param_2)) {
    dVar5 = (*(double *)((int)local_34._4_4_ + 0x318) + *(double *)((int)local_34._4_4_ + 0x300)) *
            _DAT_00c800a8;
    dVar1 = (*(double *)((int)local_34._4_4_ + 0x638) + *(double *)((int)local_34._4_4_ + 0x620)) *
            _DAT_00c800a8;
    local_34 = dVar1;
    if (dVar1 < dVar5) {
      local_34 = dVar5;
      dVar5 = dVar1;
    }
    local_3c = local_34 / dVar5 - _DAT_00c8f060;
    if (_DAT_00c86290 < local_3c) {
      local_8 = local_8 | 8;
      FUN_0046f67b(local_23c);
    }
  }
  if (local_8 == 0) {
    if (in_stack_00000068 != 2) {
      FUN_0046f67b(local_23c,s_700125089D8B7EC17F26385E754C0F88_00cadbb8);
      goto LAB_0094e15e;
    }
    FUN_0046f67b(local_23c,s_700125089D8B7EC17F26385E754C0F88_00cadc50);
  }
  else {
    _sprintf(local_2bc,s_700125089D8B7EC17F262DFCDAF11FDC_00cadb58);
    FUN_0046f67b();
LAB_0094e15e:
    if (in_stack_00000068 != 2) {
      _sprintf(local_6bc,s_70010F87842300FAE9AE7AE2F5F94519_00cad940,local_24,param_5,local_18,
               param_4,local_10,param_3,local_3c);
      goto LAB_0094e1ec;
    }
  }
  _sprintf(local_6bc,s_70010F87842300FAE9AE7AE2F5F94519_00cada68,local_24,param_5,local_18,param_4,
           local_10,param_3);
LAB_0094e1ec:
  FUN_0046f67b(local_6bc,local_23c);
  (*in_stack_00000040)(0,local_6bc);
  _free(_Memory);
  _free(pvVar2);
  return local_8;
}

