// FUN_0042bb72 at 0042bb72

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0042bb72(void *this,float param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_10;
  
  fVar4 = 0.0;
  if (*(int *)((int)this + 0xb0) != 0) {
    fVar4 = *(float *)(*(int *)((int)this + 0xb0) + 0x10) * _DAT_0077911c;
  }
  local_4c = *(float *)((int)this + 0x30);
  if (((DAT_007733b4 < local_4c) && (*(float *)((int)this + 0xc0) * 0.5 <= fVar4)) &&
     (0.0 < *(float *)((int)this + 0x118))) {
    if (*(float *)((int)this + 0x118) == 5.0) {
      FUN_00476240(*(int *)((int)this + 0xe4));
    }
    local_4c = local_4c * DAT_0078a070;
    if (0.0 <= local_4c) {
      if (5.0 < local_4c) {
        local_4c = 5.0;
      }
    }
    else {
      local_4c = 0.0;
    }
    *(float *)((int)this + 0x118) = *(float *)((int)this + 0x118) - local_4c;
    local_28 = 0;
    local_24 = 0x3f800000;
    local_20 = 0;
    local_38 = 0x3f800000;
    local_34 = 0;
    fVar3 = FUN_0040d723();
    local_30 = (float)((float10)0.5 * (fVar3 - (float10)0.5));
    FUN_00418660();
    iVar1 = *(int *)((int)this + 0xc);
    local_48 = *(undefined4 *)(iVar1 + 0x38);
    local_44 = *(undefined4 *)(iVar1 + 0x48);
    local_40 = *(float *)(iVar1 + 0x58);
    fVar3 = FUN_0040d723();
    local_10 = (float)(fVar3 * (float10)15.0 + (float10)DAT_007967f8);
    local_40 = local_10 + local_40;
    iVar1 = *(int *)(*(int *)((int)this + 0xe4) + 0xafc);
    iVar2 = *(int *)(*(int *)((int)this + 0xe4) + 0x44);
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
    FUN_005a0f50(iVar1,&local_48,local_4c,&local_38,&local_28,iVar2 + 0x128);
    if (iVar1 != 0) {
      FUN_0056f0d0();
    }
  }
  FUN_0042d242(this,param_1);
  return;
}

