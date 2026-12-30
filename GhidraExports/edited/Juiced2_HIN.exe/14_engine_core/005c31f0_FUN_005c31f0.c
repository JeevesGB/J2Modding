// FUN_005c31f0 at 005c31f0

void __thiscall FUN_005c31f0(void *this,float param_1,float *param_2)

{
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  FUN_005c2d40(this,&local_58,&local_28,&local_48,&local_18);
  *param_2 = ((local_48 - local_28 * 2.0) + local_58) * 6.0 * param_1 +
             (((local_18 - local_48 * 3.0) + local_28 * 3.0) - local_58) * 3.0 * param_1 * param_1 +
             (local_28 - local_58) * 3.0;
  param_2[1] = ((local_44 - local_24 * 2.0) + local_54) * 6.0 * param_1 +
               (((local_14 - local_44 * 3.0) + local_24 * 3.0) - local_54) * 3.0 * param_1 * param_1
               + (local_24 - local_54) * 3.0;
  param_2[2] = ((local_40 - local_20 * 2.0) + local_50) * 6.0 * param_1 +
               (((local_10 - local_40 * 3.0) + local_20 * 3.0) - local_50) * 3.0 * param_1 * param_1
               + (local_20 - local_50) * 3.0;
  return;
}

