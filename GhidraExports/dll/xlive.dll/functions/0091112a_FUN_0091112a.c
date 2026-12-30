// FUN_0091112a at 0091112a

void __thiscall
FUN_0091112a(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            int param_6)

{
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*param_1 & 0x200) != 0) {
    FUN_0092041d(param_3,param_6 << 0x18 | 0xffffff);
    FUN_0092162a(param_1[5],&param_6);
    if (param_6 != 0) {
      local_14 = (float)*param_5;
      local_10 = (float)param_5[1];
      local_c = (float)param_5[2];
      local_8 = (float)param_5[3];
      FUN_00921614(param_3,param_6);
      FUN_0092035c(param_3,&local_14);
      FUN_009203df(param_6);
    }
  }
  return;
}

