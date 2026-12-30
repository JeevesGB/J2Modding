// FUN_00404818 at 00404818

void __thiscall FUN_00404818(void *this,int *param_1)

{
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  FUN_0040c639();
  local_1c = CONCAT13((char)(int)(*(float *)((int)this + 0xc) * 255.0),0xff0000);
  local_1c = CONCAT22(local_1c._2_2_,0xff00);
  local_1c = CONCAT31(local_1c._1_3_,0xff);
  local_10 = *(float *)((int)this + 0x24) * 0.5 - DAT_0078bad8;
  local_c = *(float *)((int)this + 0x28) * 0.5 - 64.0;
  local_18 = *(float *)((int)this + 0x24) * 0.5 + DAT_0078bad8;
  local_14 = *(float *)((int)this + 0x28) * 0.5 + 64.0;
  FUN_005ebe40((int)param_1,(int)this + 0x20,&local_10,&local_18,local_1c,local_1c,local_1c,local_1c
               ,0,0,0);
  if ((*(int *)((int)this + 0x14) != 0) && (*(int *)((int)this + 0x18) != 0)) {
    FUN_005ede80(*param_1);
    FUN_0056f0d0();
  }
  return;
}

