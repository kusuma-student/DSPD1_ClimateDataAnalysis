#include <stdio.h>
#include <string.h>

// Structure to store station parameters
struct UrbanParameters 
{
    float sky_view_factor;
    float vegetation_density_ratio;
    int population_density;
    float pervious_surface_fraction;
    float impervious_surface_fraction;
    char station_status[10];
    float distance_to_stations[10];
};

// Structure to store weather data for a day
struct WeatherData 
{
    float air_temperature;
    int relative_humidity;
};

// Structure to store station data
struct Station 
{
    char name[20];
    struct UrbanParameters urban_params;
    struct WeatherData weather_data[30];  
};

int main() 
{
    int n = 5;  
    struct Station stations[n];

    strcpy(stations[0].name, "Station1");
    stations[0].urban_params.sky_view_factor = 0.7;
    stations[0].urban_params.vegetation_density_ratio = 10;
    stations[0].urban_params.population_density = 500;
    stations[0].urban_params.pervious_surface_fraction = 5;
    stations[0].urban_params.impervious_surface_fraction = 10;
    strcpy(stations[0].urban_params.station_status, "urban");
    stations[0].urban_params.distance_to_stations[0] = 2.3;
    stations[0].urban_params.distance_to_stations[1] = 5.4;
    stations[0].urban_params.distance_to_stations[2] = 1.2;
    stations[0].urban_params.distance_to_stations[3] = 3.2;
    stations[0].urban_params.distance_to_stations[4] = 4.7;
    for (int i = 0; i < 30; i++) 
    {
        stations[0].weather_data[i].air_temperature = 25 + i;
        stations[0].weather_data[i].relative_humidity = 40 + i * 5;
    }

    strcpy(stations[1].name, "Station2");
    stations[1].urban_params.sky_view_factor = 0.6;
    stations[1].urban_params.vegetation_density_ratio = 16;
    stations[1].urban_params.population_density = 400;
    stations[1].urban_params.pervious_surface_fraction = 4;
    stations[1].urban_params.impervious_surface_fraction = 5;
    strcpy(stations[1].urban_params.station_status, "urban");
    stations[1].urban_params.distance_to_stations[0] = 1.9;
    stations[1].urban_params.distance_to_stations[1] = 54.9;
    stations[1].urban_params.distance_to_stations[2] = 1.5;
    stations[1].urban_params.distance_to_stations[3] = 7.6;
    stations[1].urban_params.distance_to_stations[4] = 2.4;
    for (int i = 0; i < 30; i++) 
    {
        stations[1].weather_data[i].air_temperature = 30+ i;
        stations[1].weather_data[i].relative_humidity = 20 + i * 5;
    }


    strcpy(stations[2].name, "Station3");
    stations[2].urban_params.sky_view_factor = 0.4;
    stations[2].urban_params.vegetation_density_ratio = 14;
    stations[2].urban_params.population_density = 300;
    stations[2].urban_params.pervious_surface_fraction = 5;
    stations[2].urban_params.impervious_surface_fraction = 5;
    strcpy(stations[2].urban_params.station_status, "rural");
    stations[2].urban_params.distance_to_stations[0] = 4.6;
    stations[2].urban_params.distance_to_stations[1] = 34.9;
    stations[2].urban_params.distance_to_stations[2] = 8.9;
    stations[1].urban_params.distance_to_stations[2] = 35.2;
    stations[1].urban_params.distance_to_stations[2] = 9.1;
    for (int i = 0; i < 30; i++) 
    {
        stations[2].weather_data[i].air_temperature = 50 + i;
        stations[2].weather_data[i].relative_humidity = 30 + i * 5;
    }


    strcpy(stations[3].name, "Station4");
    stations[3].urban_params.sky_view_factor = 0.3;
    stations[3].urban_params.vegetation_density_ratio = 11;
    stations[3].urban_params.population_density = 450;
    stations[3].urban_params.pervious_surface_fraction = 10;
    stations[3].urban_params.impervious_surface_fraction = 14;
    strcpy(stations[3].urban_params.station_status, "rural");
    stations[3].urban_params.distance_to_stations[0] = 81.4;
    stations[3].urban_params.distance_to_stations[1] = 2.5;
    stations[3].urban_params.distance_to_stations[2] = 6.8;
    stations[1].urban_params.distance_to_stations[2] = 36.8;
    stations[1].urban_params.distance_to_stations[2] = 8.2;
    for (int i = 0; i < 30; i++) 
    {
        stations[3].weather_data[i].air_temperature = 70 + i;
        stations[3].weather_data[i].relative_humidity = 10 + i * 5;
    }


    strcpy(stations[4].name, "Station5");
    stations[4].urban_params.sky_view_factor = 0.6;
    stations[4].urban_params.vegetation_density_ratio = 19;
    stations[4].urban_params.population_density = 350;
    stations[4].urban_params.pervious_surface_fraction = 9;
    stations[4].urban_params.impervious_surface_fraction = 8;
    strcpy(stations[4].urban_params.station_status, "rural");
    stations[4].urban_params.distance_to_stations[0] = 7.2;
    stations[4].urban_params.distance_to_stations[0] = 19.4;             
    stations[4].urban_params.distance_to_stations[0] = 74.1;
    stations[4].urban_params.distance_to_stations[0] = 2.8;
    stations[4].urban_params.distance_to_stations[0] = 45.7;
    for (int i = 0; i < 30; i++) 
    {
        stations[4].weather_data[i].air_temperature = 40 + i;
        stations[4].weather_data[i].relative_humidity = 50 + i * 5;
    }



    // Query 1: List the stations with highest heat degree days
    float city_temperatures[n];
    for (int i = 0; i < n; i++) 
    {
        float temp_sum = 0;
        for (int j = 0; j < 30; j++) 
        {
            temp_sum += stations[i].weather_data[j].air_temperature;
        }
        city_temperatures[i] = temp_sum / 30;
    }
    float average_city_temperature = 0;
    for (int i = 0; i < n; i++) 
    {
        average_city_temperature += city_temperatures[i];
    }
    average_city_temperature /= n;

    int heat_degree_days[n];
    for (int i = 0; i < n; i++) 
    {
        heat_degree_days[i] = 0;
        for (int j = 0; j < 30; j++) 
        {
            if (stations[i].weather_data[j].air_temperature > average_city_temperature) 
            {
                heat_degree_days[i]++;
            }
        }
    }

    int max_heat_degree_days = heat_degree_days[0];
    for (int i = 1; i < n; i++) {
        if (heat_degree_days[i] > max_heat_degree_days) 
        {
            max_heat_degree_days = heat_degree_days[i];
        }
    }

    printf("Stations with Highest Heat Degree Days:\n");
    for (int i = 0; i < n; i++) 
    {
        if (heat_degree_days[i] == max_heat_degree_days) 
        {
            printf("%s\n", stations[i].name);
        }
    }


    // Query 2: Find thermally comfortable days for a searched station
    char searched_station_name[20] = "Station1";  // Change this to your desired station
    int searched_station_index = -1;
    for (int i = 0; i < n; i++) 
    {
        if (strcmp(stations[i].name, searched_station_name) == 0) 
        {
            searched_station_index = i;
            break;
        }
    }
    if (searched_station_index != -1) 
    {
        if (strcmp(stations[searched_station_index].urban_params.station_status, "urban") == 0) 
        {
            float min_temperature_difference = 1000;  
            int thermally_comfortable_days[30];
            int num_thermally_comfortable_days = 0;

            for (int day = 0; day < 30; day++) 
            {
                float current_temp = stations[searched_station_index].weather_data[day].air_temperature;

                // Find the nearest rural station
                int nearest_rural_station_index = -1;
                float min_distance = 1000;  
                for (int i = 0; i < n; i++) 
                {
                    if (strcmp(stations[i].urban_params.station_status, "rural") == 0) 
                    {
                        float distance = stations[searched_station_index].urban_params.distance_to_stations[i];
                        if (distance < min_distance) 
                        {
                            min_distance = distance;
                            nearest_rural_station_index = i;
                        }
                    }
                }

                if (nearest_rural_station_index != -1) 
                {
                    float rural_temp = stations[nearest_rural_station_index].weather_data[day].air_temperature;
                    float temperature_difference = current_temp - rural_temp;
                    if (temperature_difference < min_temperature_difference) 
                    {
                        min_temperature_difference = temperature_difference;
                        num_thermally_comfortable_days = 1;
                        thermally_comfortable_days[0] = day;
                    } 
                    else if (temperature_difference == min_temperature_difference) 
                    {
                        thermally_comfortable_days[num_thermally_comfortable_days] = day;
                        num_thermally_comfortable_days++;
                    }
                }
            }

            printf("Thermally Comfortable Days for %s:\n", searched_station_name);
            for (int i = 0; i < num_thermally_comfortable_days; i++) 
            {
                printf("Day %d\n", thermally_comfortable_days[i] + 1); 
            }
        } 
        else 
        {
            printf("Thermally Comfortable Days are only calculated for urban stations.\n");
        }
    }
     else 
    {
        printf("Searched station not found.\n");
    }

    // Query 3: List dates for all stations with decreasing vegetation density ratio and for which the temperature was more than average city temperature
    int vegetation_density_sorted[n];
    for (int i = 0; i < n; i++) 
    {
        vegetation_density_sorted[i] = stations[i].urban_params.vegetation_density_ratio;
    }

    for (int i = 0; i < n - 1; i++) 
    {
        for (int j = i + 1; j < n; j++) 
        {
            if (vegetation_density_sorted[i] < vegetation_density_sorted[j]) 
            {
                int temp = vegetation_density_sorted[i];
                vegetation_density_sorted[i] = vegetation_density_sorted[j];
                vegetation_density_sorted[j] = temp;
            }
        }
    }

    printf("Dates with Decreasing Vegetation Density Ratio and Temperature > Average City Temperature:\n");
    for (int i = 0; i < n; i++) 
    {
        if (stations[i].urban_params.vegetation_density_ratio < vegetation_density_sorted[0]) 
        {
            for (int day = 0; day < 30; day++) 
            {
                if (stations[i].weather_data[day].air_temperature > average_city_temperature) 
                {
                    printf("%s - Day %d\n", stations[i].name, day + 1);  
                }
            }
        }
    }

    // Query 4: List the top 'k' stations with minimum population density and highest maximum temperature
    int k = 2;  // Change this to your desired 'k'
    int population_density_sorted[n];
    for (int i = 0; i < n; i++) 
    {
        population_density_sorted[i] = stations[i].urban_params.population_density;
    }

    for (int i = 0; i < n - 1; i++) 
    {
        for (int j = i + 1; j < n; j++) 
        {
            if (population_density_sorted[i] > population_density_sorted[j]) 
            {
                int temp = population_density_sorted[i];
                population_density_sorted[i] = population_density_sorted[j];
                population_density_sorted[j] = temp;
            }
        }
    }

    int max_temperature_sorted[n];
    for (int i = 0; i < n; i++) 
    {
        int max_temp = -100;  
        for (int day = 0; day < 30; day++) 
        {
            if (stations[i].weather_data[day].air_temperature > max_temp) 
            {
                max_temp = stations[i].weather_data[day].air_temperature;
            }
        }
        max_temperature_sorted[i] = max_temp;
    }

    printf("Top %d Stations with Minimum Population Density and Highest Max Temperature:\n", k);
    for (int i = 0; i < k; i++) {
        printf("Station: %s, Population Density: %d, Max Temperature: %d\n", stations[i].name, population_density_sorted[i], max_temperature_sorted[i]);
    }

    // Query 5: Find heat island intensity for all urban stations
    float heat_island_intensities[n];
    for (int i = 0; i < n; i++) 
    {
        if (strcmp(stations[i].urban_params.station_status, "urban") == 0) 
        {
            float rural_temperature_sum = 0;
            int num_rural_stations = 0;

            for (int j = 0; j < n; j++) 
            {
                if (strcmp(stations[j].urban_params.station_status, "rural") == 0) 
                {
                    rural_temperature_sum += stations[j].weather_data[0].air_temperature;  
                    num_rural_stations++;
                }
            }

            float urban_temperature_avg = 0;
            for (int j = 0; j < 30; j++) 
            {
                urban_temperature_avg += stations[i].weather_data[j].air_temperature;
            }
            urban_temperature_avg /= 30;

            rural_temperature_sum /= num_rural_stations;
            heat_island_intensities[i] = urban_temperature_avg - rural_temperature_sum;
        } 
        else 
        {
            heat_island_intensities[i] = 0;
        }
    }

    printf("Heat Island Intensities for Urban Stations:\n");
    for (int i = 0; i < n; i++) 
    {
        if (strcmp(stations[i].urban_params.station_status, "urban") == 0) 
        {
            printf("Station: %s, Heat Island Intensity: %.5f\n", stations[i].name, heat_island_intensities[i]);
        }
    }
     printf("Heat Island Intensities for Rural Stations:\n");
    for (int i = 0; i < n; i++) 
    {
        if (strcmp(stations[i].urban_params.station_status, "rural") == 0) 
        {
            printf("Station: %s, Heat Island Intensity: %.5f\n", stations[i].name, heat_island_intensities[i]);
        }
    }

    return 0;
}